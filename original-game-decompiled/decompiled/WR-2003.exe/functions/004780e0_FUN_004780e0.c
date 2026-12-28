
/* ==== FUN_004780e0 @ 004780e0 ==== 
 * signature: undefined FUN_004780e0(void)
 * body: 004780e0-00478114
 */

undefined4 * __thiscall FUN_004780e0(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  short *psVar2;
  
  if (param_2 != param_1) {
    *(short *)*param_1 = *(short *)*param_1 + -1;
    if (*(short *)*param_1 == 0) {
      uVar1 = ((short *)*param_1)[2];
      if (DAT_006645f4 == 0) {
        FUN_0047bac0();
      }
      FUN_0047bb80(*param_1,uVar1 + 6);
    }
    psVar2 = (short *)*param_2;
    *param_1 = psVar2;
    *psVar2 = *psVar2 + 1;
  }
  return param_1;
}


