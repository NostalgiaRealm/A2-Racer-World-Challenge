
/* ==== FUN_00564d90 @ 00564d90 ==== 
 * signature: undefined FUN_00564d90(void)
 * body: 00564d90-00564e13
 */

undefined4 * __thiscall FUN_00564d90(undefined4 *param_1,byte param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[5];
  *param_1 = &PTR_FUN_00612354;
  while (iVar2 != -1) {
    uVar1 = *(undefined4 *)(param_1[3] + param_1[5] * 4);
    iVar2 = param_1[5] + 1;
    param_1[5] = iVar2;
    if (iVar2 == param_1[4]) {
      param_1[5] = 0;
    }
    if (param_1[5] == param_1[6]) {
      param_1[5] = 0xffffffff;
      param_1[6] = 0;
    }
    FUN_00479b20(uVar1);
    iVar2 = param_1[5];
  }
  thunk_FUN_00479b20(param_1[3]);
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


