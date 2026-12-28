
/* ==== FUN_004d5260 @ 004d5260 ==== 
 * signature: undefined FUN_004d5260(void)
 * body: 004d5260-004d5429
 */

void __thiscall FUN_004d5260(int *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  (**(code **)(*param_1 + 0x5c))();
  FUN_004e1f40(0);
  FUN_004e1f40(0);
  if (param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    FUN_0047bdb0(extraout_ECX);
    iVar3 = param_1[1];
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  FUN_004e09e0(iVar3);
  uStack_8 = 0;
  uStack_4 = 0;
  iStack_c = 0;
  if (0 < param_2) {
    do {
      uVar6 = (uint)*(ushort *)((int)param_1 + 0x232);
      if (uVar6 < *(ushort *)(param_1 + 0x8c) + 1) {
        uVar4 = FUN_00558420(*(ushort *)(param_1 + 0x8c) + 1);
        FUN_004e2440(uVar4);
        uVar6 = extraout_ECX_00;
      }
      puVar1 = (undefined1 *)(param_1[0x8b] + (uint)*(ushort *)(param_1 + 0x8c) * 8);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = (undefined1)uStack_8;
        FUN_0050fda0(&uStack_8);
        *(undefined4 *)(puVar1 + 4) = uStack_4;
        uVar6 = extraout_ECX_01;
      }
      *(short *)(param_1 + 0x8c) = (short)param_1[0x8c] + 1;
      if (param_1 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        FUN_0047bdb0(uVar6);
        iVar3 = param_1[1];
      }
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      FUN_004e1df0(iStack_c);
      FUN_004e09e0(iVar3);
      iStack_c = iStack_c + 1;
    } while (iStack_c < param_2);
  }
  iVar3 = 0;
  if (0 < param_3) {
    do {
      uVar6 = (uint)*(ushort *)((int)param_1 + 0x23a);
      if (uVar6 < *(ushort *)(param_1 + 0x8e) + 1) {
        uVar4 = FUN_00558420(*(ushort *)(param_1 + 0x8e) + 1);
        FUN_004e2440(uVar4);
        uVar6 = extraout_ECX_02;
      }
      puVar1 = (undefined1 *)(param_1[0x8d] + (uint)*(ushort *)(param_1 + 0x8e) * 8);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = (undefined1)uStack_8;
        FUN_0050fda0(&uStack_8);
        *(undefined4 *)(puVar1 + 4) = uStack_4;
        uVar6 = extraout_ECX_03;
      }
      *(short *)(param_1 + 0x8e) = (short)param_1[0x8e] + 1;
      if (param_1 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        FUN_0047bdb0(uVar6);
        iVar5 = param_1[1];
      }
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      FUN_004e1df0(iVar3);
      FUN_004e09e0(iVar5);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  cVar2 = FUN_004e2000();
  if (cVar2 == '\0') {
    FUN_004af0b0(0);
    FUN_004e0ac0(0);
  }
  FUN_004aeff0();
  return;
}


