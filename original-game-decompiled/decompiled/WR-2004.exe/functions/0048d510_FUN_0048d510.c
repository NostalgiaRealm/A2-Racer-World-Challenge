
/* ==== FUN_0048d510 @ 0048d510 ==== 
 * signature: undefined FUN_0048d510(void)
 * body: 0048d510-0048d5d2
 */

void __fastcall FUN_0048d510(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  for (uVar3 = (uint)*(ushort *)(param_1 + 3); uVar3 != 0; uVar3 = uVar3 - 1) {
    if (*(undefined4 **)param_1[2] != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)param_1[2])(1);
    }
    puVar4 = (undefined4 *)param_1[2];
    puVar1 = puVar4 + *(ushort *)(param_1 + 3);
    puVar2 = puVar4;
    while (puVar2 = puVar2 + 1, puVar2 != puVar1) {
      *puVar4 = *puVar2;
      puVar4 = puVar4 + 1;
    }
    *(short *)(param_1 + 3) = (short)param_1[3] + -1;
  }
  for (uVar3 = (uint)*(ushort *)(param_1 + 1); uVar3 != 0; uVar3 = uVar3 - 1) {
    if (*(undefined4 **)*param_1 != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)*param_1)(1);
    }
    puVar4 = (undefined4 *)*param_1;
    puVar1 = puVar4 + *(ushort *)(param_1 + 1);
    puVar2 = puVar4;
    while (puVar2 = puVar2 + 1, puVar2 != puVar1) {
      *puVar4 = *puVar2;
      puVar4 = puVar4 + 1;
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + -1;
  }
  FUN_00479a20(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 2);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


