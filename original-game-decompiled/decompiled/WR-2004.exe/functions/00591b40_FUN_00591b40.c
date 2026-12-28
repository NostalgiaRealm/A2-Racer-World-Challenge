
/* ==== FUN_00591b40 @ 00591b40 ==== 
 * signature: undefined FUN_00591b40(void)
 * body: 00591b40-00591c11
 */

undefined4 * __thiscall FUN_00591b40(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_2 & 2) == 0) {
    *param_1 = &PTR_FUN_006134d4;
    thunk_FUN_00479b20(param_1[1]);
    thunk_FUN_00479b20(param_1[2]);
    thunk_FUN_00479b20(param_1[3]);
    thunk_FUN_00479b20(param_1[4]);
    thunk_FUN_00479b20(param_1[5]);
    thunk_FUN_00479b20(param_1[6]);
    if ((param_2 & 1) != 0) {
      thunk_FUN_00479b20(param_1);
    }
    return param_1;
  }
  iVar2 = param_1[-1];
  puVar1 = param_1 + iVar2 * 0xb;
  if (-1 < iVar2 + -1) {
    do {
      puVar1[-0xb] = &PTR_FUN_006134d4;
      thunk_FUN_00479b20(puVar1[-10]);
      thunk_FUN_00479b20(puVar1[-9]);
      thunk_FUN_00479b20(puVar1[-8]);
      thunk_FUN_00479b20(puVar1[-7]);
      thunk_FUN_00479b20(puVar1[-6]);
      thunk_FUN_00479b20(puVar1[-5]);
      iVar2 = iVar2 + -1;
      puVar1 = puVar1 + -0xb;
    } while (iVar2 != 0);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1 + -1);
  }
  return param_1 + -1;
}


