
/* ==== FUN_004ae620 @ 004ae620 ==== 
 * signature: undefined FUN_004ae620(void)
 * body: 004ae620-004ae704
 */

undefined4 * __thiscall FUN_004ae620(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0060ca0c;
  piVar1 = *(int **)(param_1[0x11] + 0x60);
  iVar2 = FUN_0047b250(param_1[6] + 6);
  if (*(ushort *)(piVar1 + 2) != 0) {
    piVar3 = (int *)piVar1[1];
    iVar4 = 0;
    do {
      if (iVar2 == *(int *)(*piVar3 + 0x10)) {
        if ((iVar4 != -1) && (*(short *)(*(int *)(piVar1[1] + iVar4 * 4) + 0x18) == 0)) {
          piVar1[6] = piVar1[6] + 1;
          (**(code **)(*piVar1 + 4))(param_1,*(undefined4 *)(piVar1[1] + iVar4 * 4));
          FUN_004afc30(iVar4);
        }
        break;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(piVar1 + 2));
  }
  iVar4 = param_1[0xf];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x10) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(param_1[0xf],(uint)*(ushort *)((int)param_1 + 0x42) << 2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  param_1[0xf] = 0;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


