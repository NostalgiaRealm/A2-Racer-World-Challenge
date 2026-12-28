
/* ==== FUN_004b7aa0 @ 004b7aa0 ==== 
 * signature: undefined FUN_004b7aa0(void)
 * body: 004b7aa0-004b7ba5
 */

undefined4 * FUN_004b7aa0(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    do {
      if (param_3 != (undefined4 *)0x0) {
        *(char *)param_3 = (char)*param_1;
        *param_3 = 0;
        *(undefined2 *)(param_3 + 1) = 0;
        *(undefined2 *)((int)param_3 + 6) = 0;
        FUN_004b7bb0(param_1);
        *(char *)(param_3 + 2) = (char)param_1[2];
        FUN_00478090(param_1 + 3);
        FUN_00478090(param_1 + 4);
        iVar2 = param_1[5];
        param_3[5] = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        *(char *)(param_3 + 6) = (char)param_1[6];
        *(undefined1 *)((int)param_3 + 0x19) = *(undefined1 *)((int)param_1 + 0x19);
      }
      puVar3 = (undefined4 *)param_1[5];
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = puVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
          (**(code **)*puVar3)(1);
        }
      }
      FUN_004780a0();
      FUN_004780a0();
      iVar4 = *param_1;
      iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 1) * 0x98;
      for (; iVar4 != iVar2; iVar4 = iVar4 + 0x98) {
        FUN_004b7490(0);
      }
      FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x98);
      *(undefined2 *)(param_1 + 1) = 0;
      *(undefined2 *)((int)param_1 + 6) = 0;
      *param_1 = 0;
      param_1 = param_1 + 7;
      param_3 = param_3 + 7;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


