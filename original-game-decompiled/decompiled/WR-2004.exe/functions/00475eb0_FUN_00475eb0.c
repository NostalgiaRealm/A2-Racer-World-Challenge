
/* ==== FUN_00475eb0 @ 00475eb0 ==== 
 * signature: undefined FUN_00475eb0(void)
 * body: 00475eb0-00475ef9
 */

undefined4 * __thiscall FUN_00475eb0(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  short *psVar2;
  
  if (param_2 != param_1) {
    *(short *)*param_1 = *(short *)*param_1 + -1;
    if (*(short *)*param_1 == 0) {
      uVar1 = ((short *)*param_1)[2];
      if (DAT_006560c0 == 0) {
        FUN_00479960();
      }
      FUN_00479a20(*param_1,uVar1 + 6);
    }
    psVar2 = (short *)*param_2;
    *param_1 = psVar2;
    *psVar2 = *psVar2 + 1;
  }
  return param_1;
}


