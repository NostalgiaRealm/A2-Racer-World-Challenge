
/* ==== FUN_004f7ea0 @ 004f7ea0 ==== 
 * signature: undefined FUN_004f7ea0(void)
 * body: 004f7ea0-004f7fef
 */

void __fastcall FUN_004f7ea0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 auStack_20 [8];
  
  puVar2 = (undefined4 *)FUN_00423d90(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00614340;
    puVar2[2] = 0;
    puVar2[3] = 0x3dcccccd;
    puVar2[4] = 0x3e4ccccd;
    FUN_004dcef0();
    *puVar2 = &PTR_FUN_0061a53c;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x28);
  if (puVar6 != (undefined4 *)0x0) {
    piVar1 = puVar6 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar6[1] = 0xffffffff, puVar6 != (undefined4 *)0x0)) {
      (**(code **)*puVar6)(1);
    }
  }
  *(undefined4 **)(param_1 + 0x28) = puVar2;
  iVar3 = FUN_004797f0(s_ParticleTextureJitter_0064829c);
  if (iVar3 != 0) {
    FUN_004fa8f0(iVar3);
    return;
  }
  iVar3 = *(int *)(param_1 + 0x28);
  FUN_0047bb80(*(undefined4 *)(iVar3 + 0x14),(uint)*(ushort *)(iVar3 + 0x1a) << 5);
  *(undefined2 *)(iVar3 + 0x18) = 0;
  *(undefined2 *)(iVar3 + 0x1a) = 0;
  *(int *)(iVar3 + 0x14) = 0;
  auStack_20[0] = 0;
  auStack_20[1] = 0x3f800000;
  auStack_20[4] = 0;
  auStack_20[5] = 0;
  auStack_20[2] = 0x3f800000;
  auStack_20[3] = 0x3f800000;
  auStack_20[6] = 0x3f800000;
  auStack_20[7] = 0;
  uVar4 = FUN_00558420(1);
  FUN_004fc310(uVar4);
  puVar2 = (undefined4 *)((uint)*(ushort *)(iVar3 + 0x18) * 0x20 + *(int *)(iVar3 + 0x14));
  if (puVar2 != (undefined4 *)0x0) {
    puVar6 = auStack_20;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar2 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  *(short *)(iVar3 + 0x18) = *(short *)(iVar3 + 0x18) + 1;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 8) = 0;
  return;
}


