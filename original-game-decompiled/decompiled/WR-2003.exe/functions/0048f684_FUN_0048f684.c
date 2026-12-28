
/* ==== FUN_0048f684 @ 0048f684 ==== 
 * signature: undefined FUN_0048f684(void)
 * body: 0048f684-0048f68f
 */

void __fastcall FUN_0048f684(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_EAX;
  char *pcVar3;
  undefined4 *puVar4;
  uint unaff_EDI;
  uint uVar5;
  uint uVar6;
  
  uVar5 = unaff_EDI << 5 | unaff_EDI >> 0x1b;
  pcVar3 = (char *)(in_EAX + 1);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  for (uVar6 = (uint)*(ushort *)(param_1 + 3); uVar6 != 0; uVar6 = uVar6 - 1) {
    if (*(undefined4 **)param_1[2] != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)param_1[2])(1,uVar5);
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
  for (uVar5 = (uint)*(ushort *)(param_1 + 1); uVar5 != 0; uVar5 = uVar5 - 1) {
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


