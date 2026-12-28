
/* ==== FUN_004468d0 @ 004468d0 ==== 
 * signature: undefined FUN_004468d0(void)
 * body: 004468d0-00446bb8
 */

void __thiscall FUN_004468d0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  float fStack_138;
  float fStack_134;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [264];
  
  FUN_00443ea0();
  uVar2 = param_4 + 3U & 0xfffffffc;
  FUN_004467a0();
  uVar3 = *(int *)(param_5 + 8) + 0x1f + uVar2 * 4 & 0xffffffe0;
  if (uVar3 < *(uint *)(param_5 + 0xc)) {
    *(uint *)(param_5 + 8) = uVar3;
  }
  else {
    FUN_00423790(uVar2 * 4);
  }
  iVar4 = *(int *)(param_5 + 8);
  uVar3 = iVar4 + 0x1f + uVar2 * 4 & 0xffffffe0;
  if (uVar3 < *(uint *)(param_5 + 0xc)) {
    *(uint *)(param_5 + 8) = uVar3;
  }
  else {
    iVar4 = FUN_00423790(uVar2 * 4);
  }
  iVar6 = uVar2 * param_4 * 4 + 0xc;
  uVar2 = *(int *)(param_5 + 8) + 0x1f + iVar6 & 0xffffffe0;
  if (uVar2 < *(uint *)(param_5 + 0xc)) {
    *(uint *)(param_5 + 8) = uVar2;
  }
  else {
    FUN_00423790(iVar6);
  }
  FUN_00443ba0();
  puVar5 = *(undefined4 **)(param_1 + 0x14);
  for (uVar2 = *(uint *)(param_1 + 8) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  FUN_00443ec0(param_1,param_3,param_4);
  FUN_00443ea0();
  FUN_00443ea0();
  FUN_00443ea0();
  FUN_00443ea0();
  iVar6 = FUN_00443b90();
  if ((iVar6 != 1) || (iVar4 = FUN_004466b0(iVar4,param_3,param_4,param_5), iVar4 != 1)) {
    iVar4 = 0;
    for (puVar5 = *(undefined4 **)(param_2 + 0x20);
        (puVar5 != (undefined4 *)0x0 && ((int)puVar5[0x19] < 0)); puVar5 = (undefined4 *)*puVar5) {
      iVar4 = iVar4 + 1;
    }
    iVar4 = FUN_00444460(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                         *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 4),iVar4,param_5)
    ;
    if (iVar4 != 1) {
      return;
    }
  }
  iVar4 = *(int *)(param_1 + 4);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    *(float *)(*(int *)(param_1 + 0x14) + iVar4 * 4) =
         *(float *)(*(int *)(param_1 + 0x14) + iVar4 * 4) * *(float *)(param_1 + 0x18);
  }
  uVar2 = (uint)*(ushort *)(param_2 + 0x26);
  fStack_134 = 0.0;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    iVar4 = *(int *)(*(int *)(param_2 + 0x28) + uVar2 * 4);
    FUN_00435140(iVar4 + 0xc0,iVar4 + 0xa0);
    FUN_00435140(iVar4 + 0xb0,iVar4 + 0x90);
    fVar7 = (float10)FUN_00435bf0(auStack_108,auStack_118);
    fStack_134 = (float)(fVar7 + (float10)fStack_134);
  }
  FUN_00446bc0(param_2);
  uVar2 = (uint)*(ushort *)(param_2 + 0x26);
  fStack_138 = 0.0;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    iVar4 = *(int *)(*(int *)(param_2 + 0x28) + uVar2 * 4);
    FUN_00435140(iVar4 + 0xc0,iVar4 + 0xa0);
    FUN_00435140(iVar4 + 0xb0,iVar4 + 0x90);
    fVar7 = (float10)FUN_00435bf0(auStack_118,auStack_108);
    fStack_138 = (float)(fVar7 + (float10)fStack_138);
  }
  uVar2 = (uint)*(ushort *)(param_2 + 0x26);
  fVar1 = 0.0;
  if (-1 < (int)(uVar2 - 1)) {
    puVar5 = (undefined4 *)(*(int *)(param_2 + 0x28) + (uVar2 - 1) * 4);
    do {
      if ((*(byte *)*puVar5 & 0xc) == 0) {
        fVar1 = *(float *)((byte *)*puVar5 + 0x20) * 9.81 * 0.1 + fVar1;
      }
      puVar5 = puVar5 + -1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if (fVar1 + fStack_134 < fStack_138) {
    FUN_00447480();
    return;
  }
  FUN_00447450();
  return;
}


