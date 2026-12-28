
/* ==== FUN_00494e7a @ 00494e7a ==== 
 * signature: undefined FUN_00494e7a(void)
 * body: 00494e7a-00495446
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00494e7a(int param_1,undefined4 param_2)

{
  float *pfVar1;
  int *in_EAX;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 unaff_EBX;
  int iVar11;
  int unaff_EBP;
  float *pfVar12;
  float *pfVar13;
  undefined4 *puVar14;
  undefined2 in_CS;
  undefined4 *puStack00000010;
  uint in_stack_00000018;
  undefined4 in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  undefined4 in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined1 *in_stack_00000048;
  undefined1 *in_stack_0000004c;
  int in_stack_000000d4;
  
  *in_EAX = *in_EAX + (int)in_EAX;
  bVar7 = (byte)param_1;
  iVar11 = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                    CONCAT11((char)((uint)unaff_EBX >> 8) >> (bVar7 & 0x1f),(char)unaff_EBX));
  *(int *)(iVar11 + 0x5e883) = *(int *)(iVar11 + 0x5e883) + -1;
  *(char *)(param_1 + 0x2ac85) = *(char *)(param_1 + 0x2ac85) + bVar7;
  *(char *)(iVar11 + 0x5ec8b) = *(char *)(iVar11 + 0x5ec8b) + bVar7;
  *(char *)(param_1 + 0x2b08d) = *(char *)(param_1 + 0x2b08d) + bVar7;
  *(char *)(iVar11 + 0x106a3853) = *(char *)(iVar11 + 0x106a3853) + bVar7;
  *(undefined4 *)(unaff_EBP + 0x2b4) = param_2;
  puVar2 = (undefined4 *)FUN_00423d90(in_CS);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0x41200000;
    puVar2[1] = 0x42a00000;
    puVar2[2] = 0x41200000;
  }
  *(undefined4 **)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x4c) = puVar2;
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0x3ee66666;
    puVar2[1] = 0x3ee66666;
    puVar2[2] = 0x3da8f5c3;
  }
  *(undefined4 **)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x50) = puVar2;
  pfVar1 = (float *)(unaff_EBP + 0x2d8);
  pfVar12 = (float *)(iVar11 + 0x5f0);
  pfVar13 = pfVar1;
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar13 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar13 = pfVar13 + 1;
  }
  puVar2 = (undefined4 *)(iVar11 + 0x608);
  puVar14 = (undefined4 *)(unaff_EBP + 0x2f0);
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar14 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar14 = puVar14 + 1;
  }
  if ((((*pfVar1 == 0.0) || (*(float *)(unaff_EBP + 0x2dc) == 0.0)) ||
      (*(float *)(unaff_EBP + 0x2e0) == 0.0)) ||
     (((*(float *)(unaff_EBP + 0x2e4) == 0.0 || (*(float *)(unaff_EBP + 0x2e8) == 0.0)) ||
      (*(float *)(unaff_EBP + 0x2ec) == 0.0)))) {
    *pfVar1 = 80.0;
    *(undefined4 *)(unaff_EBP + 0x2dc) = 0x42a00000;
    *(undefined4 *)(unaff_EBP + 0x2e0) = 0x41f00000;
    *(undefined4 *)(unaff_EBP + 0x2e4) = 0x41480000;
    *(undefined4 *)(unaff_EBP + 0x2e8) = 0x41480000;
    uVar3 = 0x41200000;
  }
  else {
    *pfVar1 = *pfVar1;
    *(undefined4 *)(unaff_EBP + 0x2dc) = *(undefined4 *)(unaff_EBP + 0x2dc);
    *(undefined4 *)(unaff_EBP + 0x2e0) = *(undefined4 *)(unaff_EBP + 0x2e0);
    *(undefined4 *)(unaff_EBP + 0x2e4) = *(undefined4 *)(unaff_EBP + 0x2e4);
    *(undefined4 *)(unaff_EBP + 0x2e8) = *(undefined4 *)(unaff_EBP + 0x2e8);
    uVar3 = *(undefined4 *)(unaff_EBP + 0x2ec);
  }
  *(undefined4 *)(unaff_EBP + 0x2ec) = uVar3;
  if (((*(float *)(unaff_EBP + 0x2f0) == 0.0) || (*(float *)(unaff_EBP + 0x2f4) == 0.0)) ||
     ((*(float *)(unaff_EBP + 0x2f8) == 0.0 ||
      (((*(float *)(unaff_EBP + 0x2fc) == 0.0 || (*(float *)(unaff_EBP + 0x300) == 0.0)) ||
       (*(float *)(unaff_EBP + 0x304) == 0.0)))))) {
    **(undefined4 **)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x4c) = 0x41200000;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x4c) + 4) = 0x41200000;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x4c) + 8) = 0x41200000;
    **(undefined4 **)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x50) = 0x3ee66666;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x50) + 4) = 0x3ee66666;
    iVar8 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x50);
    uVar3 = 0x3da8f5c3;
  }
  else {
    **(undefined4 **)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x4c) =
         *(undefined4 *)(unaff_EBP + 0x2f0);
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x4c) + 4) =
         *(undefined4 *)(unaff_EBP + 0x2f4);
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x4c) + 8) =
         *(undefined4 *)(unaff_EBP + 0x2f8);
    **(undefined4 **)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x50) =
         *(undefined4 *)(unaff_EBP + 0x2fc);
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x50) + 4) =
         *(undefined4 *)(unaff_EBP + 0x300);
    iVar8 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x50);
    uVar3 = *(undefined4 *)(unaff_EBP + 0x304);
  }
  *(undefined4 *)(iVar8 + 8) = uVar3;
  if (*(char *)(unaff_EBP + 0x11c) != '\0') {
    *(undefined4 *)(*(int *)(unaff_EBP + 0xc4) + 0x714) = *(undefined4 *)(iVar11 + 0x620);
    *(undefined4 *)(*(int *)(unaff_EBP + 0xc4) + 0x718) = *(undefined4 *)(iVar11 + 0x624);
    *(undefined4 *)(*(int *)(unaff_EBP + 0xc4) + 0x71c) = *(undefined4 *)(iVar11 + 0x628);
  }
  *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 0x98) + 0x44) =
       *(undefined4 *)(unaff_EBP + 0x2b4);
  iVar8 = FUN_00423d90(0x118);
  if (iVar8 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0048ecf0();
  }
  *(undefined4 *)(unaff_EBP + 0x118) = uVar3;
  in_stack_00000038 = *(float *)(iVar11 + 0x9c + in_stack_000000d4 * 4);
  in_stack_00000034 = 0;
  in_stack_0000003c = 0.0;
  FUN_004342e0();
  in_stack_00000028 = _DAT_00640a0c * in_stack_00000038;
  in_stack_00000024 = 0;
  in_stack_0000002c = _DAT_00640a0c * in_stack_0000003c;
  FUN_00434350(*(undefined4 *)(unaff_EBP + 0x10),0,in_stack_00000028,in_stack_0000002c);
  in_stack_00000048 = &stack0x000000b0;
  in_stack_0000004c = &stack0x000000b0;
  puStack00000010 = (undefined4 *)FUN_00423d90(0x94);
  if (puStack00000010 == (undefined4 *)0x0) {
    puStack00000010 = (undefined4 *)0x0;
  }
  else {
    iVar11 = *(int *)(unaff_EBP + 0xc0);
    FUN_004344d0(*(undefined4 *)(iVar11 + 0x14),&stack0x00000044,4);
    puStack00000010[0x1d] = 0;
    puStack00000010[0x1e] = 0;
    puStack00000010[0x1f] = 0;
    in_stack_00000034 = 0;
    puStack00000010[0x20] = 0;
    in_stack_00000038 = 0.0;
    puStack00000010[0x21] = 0;
    in_stack_0000003c = 0.0;
    puStack00000010[0x22] = 0;
    *puStack00000010 = &PTR_FUN_00617cec;
    puStack00000010[0x1c] = iVar11;
    puStack00000010[0x23] = in_stack_00000040;
    *(undefined1 *)(puStack00000010 + 0x24) = 0;
  }
  uVar4 = (uint)*(ushort *)(unaff_EBP + 0x1c);
  if ((uint)*(ushort *)(unaff_EBP + 0x1e) < uVar4 + 1) {
    uVar9 = uVar4;
    if (*(ushort *)(unaff_EBP + 0x1c) < 2) {
      uVar9 = 1;
    }
    uVar5 = uVar4 + uVar9;
    if ((uint)DAT_0063fdc4 < uVar4 + uVar9) {
      uVar5 = (uint)DAT_0063fdc4;
    }
    puVar2 = (undefined4 *)FUN_0047baf0(uVar5 * 4,&stack0x00000018);
    if ((puVar2 != (undefined4 *)0x0) && (in_stack_00000018 != uVar5 * 4)) {
      uVar5 = in_stack_00000018 >> 2;
    }
    puVar6 = *(undefined4 **)(unaff_EBP + 0x18);
    puVar14 = puVar6 + *(ushort *)(unaff_EBP + 0x1c);
    puVar10 = puVar2;
    for (; puVar6 != puVar14; puVar6 = puVar6 + 1) {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *puVar6;
      }
      puVar10 = puVar10 + 1;
    }
    FUN_0047bb80(*(undefined4 *)(unaff_EBP + 0x18),(uint)*(ushort *)(unaff_EBP + 0x1e) << 2);
    *(undefined4 **)(unaff_EBP + 0x18) = puVar2;
    *(short *)(unaff_EBP + 0x1e) = (short)uVar5;
  }
  puVar2 = (undefined4 *)(*(int *)(unaff_EBP + 0x18) + (uint)*(ushort *)(unaff_EBP + 0x1c) * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = puStack00000010;
  }
  *(short *)(unaff_EBP + 0x1c) = *(short *)(unaff_EBP + 0x1c) + 1;
  return;
}


