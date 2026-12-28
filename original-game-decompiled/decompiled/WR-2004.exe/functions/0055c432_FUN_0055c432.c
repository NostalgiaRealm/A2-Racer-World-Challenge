
/* ==== FUN_0055c432 @ 0055c432 ==== 
 * signature: undefined FUN_0055c432(void)
 * body: 0055c432-0055c4cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0055c432(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,ushort param_6)

{
  undefined4 uVar1;
  undefined1 local_7c [60];
  undefined1 local_40 [60];
  
  if (param_4 == 0) {
    uVar1 = 0;
  }
  else {
    _DAT_00658230 = param_4;
    _DAT_00658234 = param_5;
    _DAT_00658240 = 0;
    _DAT_00658238 = 0;
    _DAT_0065823c = 0;
    FUN_00560866();
    FUN_00560866();
    DAT_00658250 = param_2;
    DAT_0065824c = param_2;
    DAT_00658260 = 0;
    DAT_00658258 = param_3;
    DAT_00658254 = param_1;
    DAT_00658244 = local_40;
    DAT_00658228 = local_7c;
    DAT_0065825c = (uint)param_6;
    uVar1 = FUN_0055c4f0();
    FUN_0055c4cd();
  }
  return uVar1;
}


