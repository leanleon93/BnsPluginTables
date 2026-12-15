/*
 Generated Code! Do not manually edit this code. Modify the generator instead.
*/
#pragma once
#include "../../DrEl.h"
#include "../../BnsCustomProperties.h"

namespace BnsTables::KR {

#pragma pack(push, 1)
	struct guild_member_account_benefit_Record : BnsTables::Shared::DrEl
	{
	public:
		union Key
		{
            struct {
                __int64 autoId;

            };
			unsigned __int64 key;
		};
		__declspec(align(8)) Key key;
		wchar_t* alias;
signed char benefit_type;
char Pad0[1];
__int16 value;
BnsTables::Shared::TableRef description;
int description_tableId() const {return 468;};

		static BnsTables::Shared::TableVersion Version() { return BnsTables::Shared::TableVersion(1, 0); }
		static __int16 TableId() { return 188; }
		static __int32 SubType() { return -1; }
		enum class benefit_type {
			none = 0,
			enhance_cost_discount_rate = 1,
			monster_kill_exp_bonus_rate = 2,
		};
	};
#pragma pack(pop)
#pragma pack(push, 1)
	struct __declspec(align(4)) guild_member_account_benefit_RecordPtr // : DrRecordPtr
	{
		guild_member_account_benefit_Record* _record;
		int _cacheChunkIndex;
		bool _makeCopy;
	};
#pragma pack(pop)
}