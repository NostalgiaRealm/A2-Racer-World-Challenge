
/* ==== FUN_0040ae7a @ 0040ae7a ==== 
 * signature: undefined __register FUN_0040ae7a(void)
 * body: 0040ae7a-0040ae7b
 */

void FUN_0040ae7a(void)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcStack_188;
  code *pcStack_184;
  undefined1 *puStack_180;
  byte *pbStack_174;
  undefined4 uStack_170;
  undefined1 uStack_16c;
  int iStack_168;
  undefined1 uStack_164;
  undefined4 uStack_160;
  undefined1 uStack_15c;
  byte *pbStack_158;
  undefined *puStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  int iStack_13c;
  undefined1 uStack_138;
  undefined4 uStack_134;
  undefined1 uStack_130;
  CHAR aCStack_129 [261];
  _MEMORY_BASIC_INFORMATION _Stack_24;
  int iStack_8;
  
  puStack_180 = &stack0xfffffffc;
  pbStack_174 = (byte *)0x0;
  uStack_150 = 0;
  pbStack_158 = (byte *)0x0;
  puStack_154 = (undefined *)0x0;
  iStack_8 = 0;
  pcStack_184 = thunk_FUN_00403480;
  pcStack_188 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_188;
  iVar1 = *(int *)(in_stack_00000004 + -4);
  if (*(int *)(iVar1 + 0x14) == 0) {
    puStack_180 = &stack0xfffffffc;
    FUN_004052c8((undefined4 *)PTR_PTR_00449da8,&iStack_8);
  }
  else {
    FUN_004052c8((undefined4 *)PTR_PTR_00449c84,&iStack_8);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  VirtualQuery(*(LPCVOID *)(iVar1 + 0xc),&_Stack_24,0x1c);
  if (_Stack_24.State == 0x1000) {
    DVar3 = GetModuleFileNameA(_Stack_24.AllocationBase,aCStack_129,0x105);
    if (DVar3 != 0) {
      uStack_14c = *(undefined4 *)(iVar1 + 0xc);
      uStack_148 = 5;
      FUN_00403c18((int *)&puStack_154,aCStack_129,0x105);
      FUN_00408018(puStack_154,&uStack_150);
      uStack_144 = uStack_150;
      uStack_140 = 0xb;
      iStack_13c = iStack_8;
      uStack_138 = 0xb;
      uStack_130 = 5;
      puVar5 = &uStack_14c;
      uVar4 = 3;
      uStack_134 = uVar2;
      FUN_004052c8((undefined4 *)PTR_PTR_00449cdc,(int *)&pbStack_158);
      FUN_0040aaa4((int)&DAT_004075e4,'\x01',pbStack_158,uVar4,puVar5);
      goto LAB_0040b006;
    }
  }
  uStack_170 = *(undefined4 *)(iVar1 + 0xc);
  uStack_16c = 5;
  iStack_168 = iStack_8;
  uStack_164 = 0xb;
  uStack_15c = 5;
  puVar5 = &uStack_170;
  uVar4 = 2;
  uStack_160 = uVar2;
  FUN_004052c8((undefined4 *)PTR_PTR_00449d30,(int *)&pbStack_174);
  FUN_0040aaa4((int)&DAT_004075e4,'\x01',pbStack_174,uVar4,puVar5);
LAB_0040b006:
  *in_FS_OFFSET = uVar4;
  pcStack_188 = FUN_0040b03e;
  FUN_004039e8((int *)&pbStack_174);
  FUN_00403a0c((int *)&pbStack_158,3);
  FUN_004039e8(&iStack_8);
  return;
}


