
/* ==== FUN_00508800 @ 00508800 ==== 
 * signature: undefined FUN_00508800(void)
 * body: 00508800-00508944
 */

void __fastcall FUN_00508800(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *local_4;
  
  iVar1 = param_1[8];
  local_4 = param_1;
  if (iVar1 != 0) {
    FUN_0048bcb0(1);
    FUN_0041b310();
    thunk_FUN_00479b20(iVar1);
  }
  iVar1 = param_1[7];
  param_1[8] = 0;
  if ((((iVar1 != 0) && (*(int **)(iVar1 + 0x18) != (int *)0x0)) &&
      ((**(code **)(**(int **)(iVar1 + 0x18) + 0xa0))(&local_4,iVar1), local_4 != (undefined4 *)0x0)
      ) && (iVar1 = local_4[1], local_4[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*local_4)(1);
  }
  if (*(char *)(param_1 + 9) != '\0') {
    iVar3 = param_1[1];
    iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 2) * 8;
    for (; iVar3 != iVar1; iVar3 = iVar3 + 8) {
      FUN_004def70(0);
    }
    FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 3);
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined2 *)((int)param_1 + 10) = 0;
    param_1[1] = 0;
    iVar3 = param_1[3];
    iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 4) * 4;
    for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
      FUN_0048c090(0);
    }
    FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined2 *)((int)param_1 + 0x12) = 0;
    param_1[3] = 0;
    puVar2 = (undefined4 *)param_1[5];
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)*puVar2)(1);
    }
    param_1[5] = 0;
    puVar2 = (undefined4 *)param_1[6];
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)*puVar2)(1);
    }
    param_1[6] = 0;
    puVar2 = (undefined4 *)param_1[7];
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)*puVar2)(1);
    }
    param_1[7] = 0;
  }
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}


