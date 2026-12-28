
/* ==== FUN_00447fb0 @ 00447fb0 ==== 
 * signature: undefined FUN_00447fb0(void)
 * body: 00447fb0-00448297
 */

void __thiscall FUN_00447fb0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  float local_138;
  float local_134;
  undefined1 local_118 [16];
  undefined1 local_108 [264];
  
  FUN_00445630();
  uVar2 = param_4 + 3U & 0xfffffffc;
  FUN_00447e80();
  uVar3 = *(int *)(param_5 + 8) + 0x1f + uVar2 * 4 & 0xffffffe0;
  if (uVar3 < *(uint *)(param_5 + 0xc)) {
    *(uint *)(param_5 + 8) = uVar3;
  }
  else {
    FUN_00423f50(uVar2 * 4);
  }
  iVar4 = *(int *)(param_5 + 8);
  uVar3 = iVar4 + 0x1f + uVar2 * 4 & 0xffffffe0;
  if (uVar3 < *(uint *)(param_5 + 0xc)) {
    *(uint *)(param_5 + 8) = uVar3;
  }
  else {
    iVar4 = FUN_00423f50(uVar2 * 4);
  }
  iVar6 = uVar2 * param_4 * 4 + 0xc;
  uVar2 = *(int *)(param_5 + 8) + 0x1f + iVar6 & 0xffffffe0;
  if (uVar2 < *(uint *)(param_5 + 0xc)) {
    *(uint *)(param_5 + 8) = uVar2;
  }
  else {
    FUN_00423f50(iVar6);
  }
  FUN_00445320();
  puVar5 = *(undefined4 **)(param_1 + 0x14);
  for (uVar2 = *(uint *)(param_1 + 8) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  FUN_00445650(param_1,param_3,param_4);
  FUN_00445630();
  FUN_00445630();
  FUN_00445630();
  FUN_00445630();
  iVar6 = FUN_00445300();
  if ((iVar6 != 1) || (iVar4 = FUN_00447d90(iVar4,param_3,param_4,param_5), iVar4 != 1)) {
    iVar4 = 0;
    for (puVar5 = *(undefined4 **)(param_2 + 0x20);
        (puVar5 != (undefined4 *)0x0 && ((int)puVar5[0x19] < 0)); puVar5 = (undefined4 *)*puVar5) {
      iVar4 = iVar4 + 1;
    }
    iVar4 = FUN_00445be0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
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
  local_134 = 0.0;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    iVar4 = *(int *)(*(int *)(param_2 + 0x28) + uVar2 * 4);
    FUN_00436020(iVar4 + 0xc0,iVar4 + 0xa0);
    FUN_00436020(iVar4 + 0xb0,iVar4 + 0x90);
    fVar7 = (float10)FUN_00436b50(local_108,local_118);
    local_134 = (float)(fVar7 + (float10)local_134);
  }
  FUN_004482a0(param_2);
  uVar2 = (uint)*(ushort *)(param_2 + 0x26);
  local_138 = 0.0;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    iVar4 = *(int *)(*(int *)(param_2 + 0x28) + uVar2 * 4);
    FUN_00436020(iVar4 + 0xc0,iVar4 + 0xa0);
    FUN_00436020(iVar4 + 0xb0,iVar4 + 0x90);
    fVar7 = (float10)FUN_00436b50(local_118,local_108);
    local_138 = (float)(fVar7 + (float10)local_138);
  }
  fVar1 = 0.0;
  uVar2 = (uint)*(ushort *)(param_2 + 0x26);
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
  if (fVar1 + local_134 < local_138) {
    FUN_00448b40();
    return;
  }
  FUN_00448b20();
  return;
}


