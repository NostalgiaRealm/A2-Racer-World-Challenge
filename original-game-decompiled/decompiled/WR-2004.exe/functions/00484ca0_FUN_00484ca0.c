
/* ==== FUN_00484ca0 @ 00484ca0 ==== 
 * signature: undefined FUN_00484ca0(void)
 * body: 00484ca0-00484d6c
 */

undefined4 * __thiscall FUN_00484ca0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  *param_1 = &PTR_FUN_0060ba24;
  if (*(short *)(param_1 + 3) != 0) {
    do {
      iVar2 = *(int *)(param_1[2] + iVar1 * 4);
      if (iVar2 != 0) {
        FUN_00475e70();
        FUN_00595310();
        thunk_FUN_00479b20(iVar2);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 3));
  }
  FUN_004ac990(0);
  iVar1 = *(int *)((int)param_1 + 0x12);
  iVar2 = (uint)*(ushort *)((int)param_1 + 0x16) * 0x10 + iVar1;
  for (; iVar1 != iVar2; iVar1 = iVar1 + 0x10) {
    FUN_0048bdf0(0);
  }
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x12),(uint)*(ushort *)(param_1 + 6) << 4);
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  FUN_00479a20(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 2);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


