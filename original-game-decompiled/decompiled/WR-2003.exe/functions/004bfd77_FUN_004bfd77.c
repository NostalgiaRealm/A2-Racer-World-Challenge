
/* ==== FUN_004bfd77 @ 004bfd77 ==== 
 * signature: undefined FUN_004bfd77(void)
 * body: 004bfd77-004bfd7f
 */

void FUN_004bfd77(LPVOID param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  HRESULT HVar4;
  int iVar5;
  int extraout_ECX;
  int unaff_EBX;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  undefined4 *puStack00000010;
  float fStack00000014;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  int in_stack_0000002c;
  
  *(int *)(unaff_EDI + 0x5e) = *(int *)(unaff_EDI + 0x5e) + unaff_EBX;
  HVar4 = CoInitialize(param_1);
  *(char *)(unaff_EBX + 0x555318ec) = *(char *)(unaff_EBX + 0x555318ec) + (char)HVar4;
  puStack00000010 = (undefined4 *)FUN_00423d90(0x10);
  if (puStack00000010 == (undefined4 *)0x0) {
    puStack00000010 = (undefined4 *)0x0;
  }
  else {
    FUN_00405620();
    puStack00000010[1] = 0;
    puStack00000010[2] = 0xffffffff;
    *(undefined1 *)(puStack00000010 + 3) = 0;
    *puStack00000010 = &PTR_FUN_0061452c;
  }
  iVar7 = in_stack_0000002c;
  iVar5 = FUN_004bfd80(in_stack_0000002c);
  if (iVar5 == -1) {
    iVar1 = *(int *)(iVar7 + 0x6c);
    iVar2 = *(int *)(extraout_ECX + 0x14);
    iVar6 = 0;
    fStack00000014 = 3.4028235e+38;
    iVar7 = in_stack_0000002c;
    if (*(short *)(iVar2 + 0xc) != 0) {
      do {
        iVar7 = *(int *)(*(int *)(iVar2 + 8) + iVar6 * 4);
        FUN_0040e7d0(*(float *)(iVar1 + 0x1c) - *(float *)(iVar7 + 8),
                     *(float *)(iVar1 + 0x20) - *(float *)(iVar7 + 0xc),
                     *(float *)(iVar1 + 0x24) - *(float *)(iVar7 + 0x10));
        fVar3 = in_stack_0000001c * in_stack_0000001c +
                in_stack_00000024 * in_stack_00000024 + in_stack_00000020 * in_stack_00000020;
        if ((iVar5 == -1) || (fVar3 < fStack00000014)) {
          iVar5 = iVar6;
          fStack00000014 = fVar3;
        }
        iVar6 = iVar6 + 1;
        iVar7 = in_stack_0000002c;
      } while (iVar6 < (int)(uint)*(ushort *)(iVar2 + 0xc));
    }
  }
  if (-1 < iVar5) {
    iVar1 = *(int *)(*(int *)(*(int *)(extraout_ECX + 0x14) + 8) + iVar5 * 4);
    FUN_004c2960(iVar7);
    FUN_004c27e0(&stack0x0000002c);
    FUN_004aeff0();
    *(undefined1 *)(iVar1 + 0x1d) = 1;
    *(undefined1 *)(puStack00000010 + 3) = 1;
  }
  puStack00000010[2] = iVar5;
  FUN_0049fb40(iVar7,puStack00000010);
  return;
}


