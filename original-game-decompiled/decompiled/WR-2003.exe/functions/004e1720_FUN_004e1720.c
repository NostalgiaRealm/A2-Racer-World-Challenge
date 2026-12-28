
/* ==== FUN_004e1720 @ 004e1720 ==== 
 * signature: undefined FUN_004e1720(void)
 * body: 004e1720-004e17f8
 */

void __fastcall FUN_004e1720(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  *param_1 = &PTR_FUN_006196d4;
  iVar4 = 0;
  if (*(short *)(param_1 + 4) != 0) {
    do {
      piVar2 = *(int **)(param_1[3] + iVar4 * 4);
      if (piVar2 != (int *)0x0) {
        puVar3 = (undefined4 *)*piVar2;
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
            (**(code **)*puVar3)(1);
          }
        }
        FUN_00423dd0(piVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 4));
  }
  *(undefined2 *)(param_1 + 4) = 0;
  iVar5 = param_1[5];
  iVar4 = iVar5 + (uint)*(ushort *)(param_1 + 6) * 4;
  for (; iVar5 != iVar4; iVar5 = iVar5 + 4) {
    FUN_0041c3a0(0);
  }
  FUN_0047bb80(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  FUN_0047bb80(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_00614338;
  return;
}


