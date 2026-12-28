
/* ==== FUN_004b28da @ 004b28da ==== 
 * signature: undefined FUN_004b28da(void)
 * body: 004b28da-004b28db
 */

/* WARNING: Instruction at (ram,0x004b2916) overlaps instruction at (ram,0x004b2913)
    */

int __fastcall FUN_004b28da(int *param_1,int param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  byte bVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  byte *unaff_EBX;
  byte *pbVar9;
  int iVar10;
  int unaff_EBP;
  int iVar11;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined4 *puStack_24;
  byte *pbStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar7 = (byte)param_1;
  unaff_EBX[-0x201000] = unaff_EBX[-0x201000] - bVar7;
  uStack_4 = 0x7d004b28;
  *unaff_EBX = *unaff_EBX - bVar7;
  puStack_24 = unaff_ESI + 1;
  out(*unaff_ESI,(short)param_2);
  bVar3 = *unaff_EBX;
  *unaff_EBX = *unaff_EBX - bVar7;
  if (bVar7 <= bVar3 && *unaff_EBX != 0) {
    *(char *)(unaff_EBP + 0x28) = *(char *)(unaff_EBP + 0x28) + (char)((uint)(unaff_EBX + -1) >> 8);
    pcVar2 = (char *)(in_EAX + 0x288b004b + unaff_EBP);
    *pcVar2 = *pcVar2 + (char)in_EAX;
    pbVar9 = unaff_EBX + -3;
    *(char *)(param_2 + -0x66ffb4d8) = *(char *)(param_2 + -0x66ffb4d8) + (char)param_2;
    *pbVar9 = *pbVar9 - bVar7;
    iVar10 = CONCAT31((int3)((uint)in_EAX >> 8),uRama7004b28);
    *pbVar9 = *pbVar9 - bVar7;
    unaff_EDI = unaff_EDI + 1;
    *pbVar9 = *pbVar9 - bVar7;
    param_1 = (int *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(0x28,bVar7));
    unaff_EBX = unaff_EBX + -4;
    pcVar2 = (char *)(iVar10 + -0x6f6f6f70);
    *pcVar2 = *pcVar2 + (char)param_2;
  }
  iVar10 = 0;
  uStack_8 = 0;
  iVar11 = -1;
  pbStack_1c = unaff_EBX;
  iVar4 = _AIL_enumerate_3D_providers_12(&uStack_8,auStack_c,&uStack_18);
  while (iVar4 != 0) {
    FUN_00475d20(puStack_24);
    uVar5 = (uint)*(ushort *)(param_1 + 10);
    if ((uint)*(ushort *)((int)param_1 + 0x2a) < uVar5 + 1) {
      uVar8 = uVar5;
      if (uVar5 < 2) {
        uVar8 = 1;
      }
      uVar6 = uVar5 + uVar8;
      if ((uint)DAT_00631b00 < uVar5 + uVar8) {
        uVar6 = (uint)DAT_00631b00;
      }
      iVar4 = FUN_0048be90(&stack0xffffffe0,unaff_EDI);
      FUN_004751a0(param_1[9],param_1[9] + (uint)*(ushort *)(param_1 + 10) * 4,iVar4);
      FUN_00479a20(param_1[9],(uint)*(ushort *)((int)param_1 + 0x2a) << 2);
      param_1[9] = iVar4;
      *(short *)((int)param_1 + 0x2a) = (short)uVar6;
    }
    if (param_1[9] + (uint)*(ushort *)(param_1 + 10) * 4 != 0) {
      FUN_00475e60(&pbStack_1c);
    }
    *(short *)(param_1 + 10) = (short)param_1[10] + 1;
    FUN_00475e70();
    uVar5 = (uint)*(ushort *)(param_1 + 0x1d);
    if ((uint)*(ushort *)((int)param_1 + 0x76) < uVar5 + 1) {
      uVar8 = uVar5;
      if (uVar5 < 2) {
        uVar8 = 1;
      }
      uVar6 = uVar5 + uVar8;
      if ((uint)DAT_00631b00 < uVar5 + uVar8) {
        uVar6 = (uint)DAT_00631b00;
      }
      iVar4 = FUN_0048be90(&stack0xffffffe0);
      FUN_004796b0(param_1[0x1c],param_1[0x1c] + (uint)*(ushort *)(param_1 + 0x1d) * 4,iVar4);
      FUN_00479a20(param_1[0x1c],(uint)*(ushort *)((int)param_1 + 0x76) << 2);
      param_1[0x1c] = iVar4;
      *(short *)((int)param_1 + 0x76) = (short)uVar6;
    }
    puVar1 = (undefined4 *)(param_1[0x1c] + (uint)*(ushort *)(param_1 + 0x1d) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uStack_18;
    }
    *(short *)(param_1 + 0x1d) = (short)param_1[0x1d] + 1;
    iVar4 = FUN_00554180(puStack_24,s_Miles_Fast_2D_00635bbc);
    if (iVar4 != 0) {
      iVar11 = iVar10;
    }
    iVar10 = iVar10 + 1;
    iVar4 = _AIL_enumerate_3D_providers_12(auStack_14,&uStack_18,&puStack_24);
  }
  (**(code **)(*param_1 + 0x28))(iVar11);
  return iVar11;
}


