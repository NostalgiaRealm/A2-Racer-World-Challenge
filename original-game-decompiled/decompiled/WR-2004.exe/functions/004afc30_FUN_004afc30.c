
/* ==== FUN_004afc30 @ 004afc30 ==== 
 * signature: undefined FUN_004afc30(void)
 * body: 004afc30-004afd5a
 */

void __thiscall FUN_004afc30(int *param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int local_8;
  
  piVar2 = *(int **)(param_1[1] + param_2 * 4);
  local_8 = 0;
  if ((short)piVar2[1] != 0) {
    do {
      iVar3 = *(int *)(*piVar2 + local_8 * 4);
      if (*(int *)(iVar3 + 4) != 0) {
        puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x20))(*(int *)(iVar3 + 4));
        (**(code **)*puVar4)(iVar3);
        if ((uint)*(ushort *)((int)param_1 + 0x12) < *(ushort *)(param_1 + 4) + 1) {
          uVar5 = FUN_004bf5f0(*(ushort *)(param_1 + 4) + 1);
          FUN_0048bc30(uVar5);
        }
        puVar6 = (undefined4 *)(param_1[3] + (uint)*(ushort *)(param_1 + 4) * 4);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = puVar4;
        }
        *(short *)(param_1 + 4) = (short)param_1[4] + 1;
        (**(code **)(*param_1 + 8))(param_1 + 3);
      }
      thunk_FUN_00479b20(iVar3);
      local_8 = local_8 + 1;
    } while (local_8 < (int)(uint)*(ushort *)(piVar2 + 1));
  }
  puVar4 = *(undefined4 **)(param_1[1] + param_2 * 4);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_00479a20(puVar4[5],(uint)*(ushort *)((int)puVar4 + 0x1a) << 2);
    *(undefined2 *)(puVar4 + 6) = 0;
    *(undefined2 *)((int)puVar4 + 0x1a) = 0;
    puVar4[5] = 0;
    FUN_00475e70();
    FUN_00479a20(*puVar4,(uint)*(ushort *)((int)puVar4 + 6) << 2);
    *(undefined2 *)(puVar4 + 1) = 0;
    *(undefined2 *)((int)puVar4 + 6) = 0;
    *puVar4 = 0;
    thunk_FUN_00479b20(puVar4);
  }
  iVar3 = param_1[1];
  uVar1 = *(ushort *)(param_1 + 2);
  puVar4 = (undefined4 *)(iVar3 + param_2 * 4);
  for (puVar6 = (undefined4 *)(iVar3 + 4 + param_2 * 4);
      puVar6 != (undefined4 *)(iVar3 + (uint)uVar1 * 4); puVar6 = puVar6 + 1) {
    *puVar4 = *puVar6;
    puVar4 = puVar4 + 1;
  }
  *(short *)(param_1 + 2) = (short)param_1[2] + -1;
  return;
}


