
/* ==== FUN_00427db5 @ 00427db5 ==== 
 * signature: undefined FUN_00427db5(void)
 * body: 00427db5-00427dbf
 */

void __fastcall FUN_00427db5(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int extraout_ECX;
  char extraout_DL;
  int unaff_EBP;
  float fVar3;
  int unaff_retaddr;
  
  uVar2 = (**(code **)(param_2 + 0x18))();
  *(char *)(extraout_ECX + 0x4c22443) =
       *(char *)(extraout_ECX + 0x4c22443) + (char)extraout_ECX + '\x01';
  *(char *)(unaff_EBP + 0x56) = *(char *)(unaff_EBP + 0x56) + extraout_DL;
  FUN_0042fbe0(CONCAT31((int3)(uVar2 >> 8),(char)(uVar2 | 0x89)) | 0x8b,uVar2 | 0x89);
  uVar2 = *(uint *)(unaff_retaddr + 0x14);
  if ((uVar2 & 0xc000) == 0) {
    if (0.0 < *(float *)(unaff_retaddr + 0x54)) {
      if ((uVar2 & 0xc00) != 0) {
        *(uint *)(unaff_retaddr + 0x14) = uVar2 & 0xfffcf3ff;
        if (*(int *)(*(int *)(unaff_retaddr + 0x28) + 0x1c) != 0) {
          FUN_0043c4f0(unaff_retaddr);
        }
        if (*(int *)(*(int *)(unaff_retaddr + 0x44) + 0x1c) != 0) {
          FUN_0043c4f0(unaff_retaddr);
        }
      }
      *(uint *)(unaff_retaddr + 0x14) = *(uint *)(unaff_retaddr + 0x14) & 0xffcfffff | 0xc0000;
      iVar1 = *(int *)(extraout_ECX + 9);
      *(int *)(unaff_retaddr + 0x74) = iVar1;
      *(undefined4 *)(unaff_retaddr + 0x78) = 0;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x78) = unaff_retaddr;
      }
      *(int *)(extraout_ECX + 9) = unaff_retaddr;
      iVar1 = *(int *)(*(int *)(unaff_retaddr + 0x28) + 0x20);
      *(int *)(unaff_retaddr + 0x20) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0xc) = unaff_retaddr + 0x18;
      }
      *(undefined4 *)(unaff_retaddr + 0x24) = 0;
      *(int *)(*(int *)(unaff_retaddr + 0x28) + 0x20) = unaff_retaddr + 0x18;
      FUN_00427dc0();
      if ((*(int *)(*(int *)(*(int *)(unaff_retaddr + 0x28) + 0x98) + 0x10) != 0) ||
         (*(int *)(*(int *)(*(int *)(unaff_retaddr + 0x44) + 0x98) + 0x10) != 0)) {
        FUN_004297e0(unaff_retaddr);
      }
      FUN_00428450(1,2);
      return;
    }
    fVar3 = -*(float *)(unaff_retaddr + 0x54);
  }
  else {
    fVar3 = *(float *)(unaff_retaddr + 0x50);
  }
  if ((uVar2 & 0xc00) == 0) {
    *(uint *)(unaff_retaddr + 0x14) = uVar2 & 0xfffdf7ff | 0x10400;
    if (*(int *)(*(int *)(unaff_retaddr + 0x28) + 0x1c) != 0) {
      FUN_0043c370(unaff_retaddr);
    }
    if (*(int *)(*(int *)(unaff_retaddr + 0x44) + 0x1c) != 0) {
      FUN_0043c370(unaff_retaddr);
    }
  }
  iVar1 = *(int *)(*(int *)(unaff_retaddr + 0x28) + 0x1c);
  if ((iVar1 != 0) || (iVar1 = *(int *)(*(int *)(unaff_retaddr + 0x44) + 0x1c), iVar1 != 0)) {
    fVar3 = fVar3 + *(float *)(iVar1 + 4);
  }
  FUN_00429420(unaff_retaddr,fVar3);
  return;
}


