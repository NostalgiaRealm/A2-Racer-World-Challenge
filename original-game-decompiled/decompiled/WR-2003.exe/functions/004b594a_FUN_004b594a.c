
/* ==== FUN_004b594a @ 004b594a ==== 
 * signature: undefined FUN_004b594a(void)
 * body: 004b594a-004b594b
 */

int __fastcall
FUN_004b594a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char cVar8;
  int unaff_EBX;
  int iVar9;
  int iVar10;
  int iVar11;
  char *unaff_ESI;
  char *unaff_EDI;
  undefined4 *puStack0000000c;
  char *in_stack_00000018;
  char *in_stack_0000001c;
  int *in_stack_0000002c;
  char *pcVar7;
  
  piVar2 = in_stack_0000002c;
  iVar9 = unaff_EBX + -3;
  cVar6 = (char)param_2;
  pcVar7 = (char *)CONCAT22((short)((uint)param_2 >> 0x10),
                            CONCAT11((char)((uint)param_2 >> 8) + (char)((uint)param_4 >> 8),cVar6))
  ;
  iVar10 = CONCAT22((short)((uint)iVar9 >> 0x10),
                    CONCAT11((char)((uint)iVar9 >> 8) + (char)iVar9,(char)iVar9)) + -4;
  cVar8 = (char)iVar10 + (char)((uint)iVar10 >> 8);
  *pcVar7 = *pcVar7 + (char)in_stack_00000018;
  *in_stack_0000001c = *in_stack_0000001c + (char)in_stack_0000001c;
  *in_stack_00000018 = *in_stack_00000018 + cVar6;
  *unaff_EDI = *unaff_EDI + cVar6;
  *unaff_ESI = *unaff_ESI + cVar8 + -5;
  cRam90004b59 = cRam90004b59 + (char)((uint)in_stack_00000018 >> 8);
  puStack0000000c = &stack0x0000001c;
  param_3 = &stack0x0000002c;
  iVar9 = 0;
  in_stack_0000002c = (int *)0x0;
  iVar11 = -1;
  in_stack_00000018 = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),cVar8) + -6);
  iVar10 = _AIL_enumerate_3D_providers_12();
  while (iVar10 != 0) {
    FUN_00477f50(unaff_ESI);
    uVar3 = (uint)*(ushort *)(piVar2 + 10);
    if ((uint)*(ushort *)((int)piVar2 + 0x2a) < uVar3 + 1) {
      uVar4 = uVar3;
      if (*(ushort *)(piVar2 + 10) < 2) {
        uVar4 = 1;
      }
      uVar5 = uVar4 + uVar3;
      if ((uint)DAT_0063fdc4 < uVar4 + uVar3) {
        uVar5 = (uint)DAT_0063fdc4;
      }
      iVar10 = FUN_004e3200(&stack0x00000014);
      FUN_00477040(piVar2[9],piVar2[9] + (uint)*(ushort *)(piVar2 + 10) * 4,iVar10);
      FUN_0047bb80(piVar2[9],(uint)*(ushort *)((int)piVar2 + 0x2a) << 2);
      piVar2[9] = iVar10;
      *(short *)((int)piVar2 + 0x2a) = (short)uVar5;
    }
    if (piVar2[9] + (uint)*(ushort *)(piVar2 + 10) * 4 != 0) {
      FUN_00478090(&stack0x00000018);
    }
    *(short *)(piVar2 + 10) = (short)piVar2[10] + 1;
    FUN_004780a0();
    uVar3 = (uint)*(ushort *)(piVar2 + 0x1d);
    if ((uint)*(ushort *)((int)piVar2 + 0x76) < uVar3 + 1) {
      uVar4 = uVar3;
      if (*(ushort *)(piVar2 + 0x1d) < 2) {
        uVar4 = 1;
      }
      uVar5 = uVar4 + uVar3;
      if ((uint)DAT_0063fdc4 < uVar4 + uVar3) {
        uVar5 = (uint)DAT_0063fdc4;
      }
      iVar10 = FUN_004e3200(&stack0x00000014);
      FUN_0054f320(piVar2[0x1c],piVar2[0x1c] + (uint)*(ushort *)(piVar2 + 0x1d) * 4,iVar10);
      FUN_0047bb80(piVar2[0x1c],(uint)*(ushort *)((int)piVar2 + 0x76) << 2);
      piVar2[0x1c] = iVar10;
      *(short *)((int)piVar2 + 0x76) = (short)uVar5;
    }
    puVar1 = (undefined4 *)(piVar2[0x1c] + (uint)*(ushort *)(piVar2 + 0x1d) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_stack_0000001c;
    }
    *(short *)(piVar2 + 0x1d) = (short)piVar2[0x1d] + 1;
    iVar10 = FUN_00559cd0(unaff_ESI,s_Miles_Fast_2D_00643f24);
    if (iVar10 != 0) {
      iVar11 = iVar9;
    }
    iVar9 = iVar9 + 1;
    iVar10 = _AIL_enumerate_3D_providers_12(&stack0x00000020,&stack0x0000001c,&stack0x00000010);
  }
  (**(code **)(*piVar2 + 0x28))();
  return iVar11;
}


