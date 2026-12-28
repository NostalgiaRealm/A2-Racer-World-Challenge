
/* ==== FUN_0048f690 @ 0048f690 ==== 
 * signature: undefined FUN_0048f690(void)
 * body: 0048f690-0048f79e
 */

void __fastcall FUN_0048f690(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  for (uVar4 = (uint)*(ushort *)(param_1 + 3); uVar4 != 0; uVar4 = uVar4 - 1) {
    if (*(undefined4 **)param_1[2] != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)param_1[2])(1);
    }
    puVar3 = (undefined4 *)param_1[2];
    puVar1 = puVar3 + *(ushort *)(param_1 + 3);
    puVar2 = puVar3;
    while (puVar2 = puVar2 + 1, puVar2 != puVar1) {
      *puVar3 = *puVar2;
      puVar3 = puVar3 + 1;
    }
    *(short *)(param_1 + 3) = (short)param_1[3] + -1;
  }
  for (uVar4 = (uint)*(ushort *)(param_1 + 1); uVar4 != 0; uVar4 = uVar4 - 1) {
    if (*(undefined4 **)*param_1 != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)*param_1)(1);
    }
    puVar3 = (undefined4 *)*param_1;
    puVar1 = puVar3 + *(ushort *)(param_1 + 1);
    puVar2 = puVar3;
    while (puVar2 = puVar2 + 1, puVar2 != puVar1) {
      *puVar3 = *puVar2;
      puVar3 = puVar3 + 1;
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + -1;
  }
  FUN_0047bb80(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 2);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


