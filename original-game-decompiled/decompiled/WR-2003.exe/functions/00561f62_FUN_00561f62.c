
/* ==== FUN_00561f62 @ 00561f62 ==== 
 * signature: undefined FUN_00561f62(void)
 * body: 00561f62-00561ffc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00561f62(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,ushort param_6)

{
  undefined4 uVar1;
  undefined1 local_7c [60];
  undefined1 local_40 [60];
  
  if (param_4 == 0) {
    uVar1 = 0;
  }
  else {
    _DAT_00666870 = param_4;
    _DAT_00666874 = param_5;
    _DAT_00666880 = 0;
    _DAT_00666878 = 0;
    _DAT_0066687c = 0;
    FUN_00566396();
    FUN_00566396();
    DAT_00666890 = param_2;
    DAT_0066688c = param_2;
    DAT_006668a0 = 0;
    DAT_00666898 = param_3;
    DAT_00666894 = param_1;
    DAT_00666884 = local_40;
    DAT_00666868 = local_7c;
    DAT_0066689c = (uint)param_6;
    uVar1 = FUN_00562020();
    FUN_00561ffd();
  }
  return uVar1;
}


