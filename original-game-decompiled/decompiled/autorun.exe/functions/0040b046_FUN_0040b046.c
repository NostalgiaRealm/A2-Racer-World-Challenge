
/* ==== FUN_0040b046 @ 0040b046 ==== 
 * signature: undefined __register FUN_0040b046(int * param_1)
 * body: 0040b046-0040b047
 */

void FUN_0040b046(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *pbStack_14;
  int iStack_10;
  undefined1 uStack_c;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  pbStack_14 = (byte *)0x0;
  pcStack_20 = thunk_FUN_00403480;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  piStack_8 = param_1;
  uVar1 = FUN_0040ade8(param_1);
  uVar1 = uVar1 & 0xff;
  if (7 < uVar1 - 3) {
    if (uVar1 == 0xb) {
      in_stack_ffffffd4 = 0x40b0a1;
      piVar2 = (int *)FUN_0040ae7c();
      goto LAB_0040b0d6;
    }
    if (9 < uVar1 - 0xc) {
      iStack_10 = *piStack_8;
      uStack_c = 0;
      piVar2 = &iStack_10;
      in_stack_ffffffd4 = 0;
      FUN_004052c8((undefined4 *)PTR_PTR_00449a68,(int *)&pbStack_14);
      piVar2 = (int *)FUN_0040aaa4((int)&DAT_00407154,'\x01',pbStack_14,in_stack_ffffffd4,piVar2);
      goto LAB_0040b0d6;
    }
  }
  piVar2 = FUN_0040aa68(*(int **)(&DAT_00449220 + uVar1 * 8),'\x01',
                        *(undefined4 **)(&DAT_00449224 + uVar1 * 8));
LAB_0040b0d6:
  uVar3 = FUN_00402ed8(piVar2,(int)&DAT_004070fc);
  if (((char)uVar3 != '\0') && (piVar2[3] = (int)piStack_8, *piStack_8 == 0xeefface)) {
    FUN_00403a3c(piVar2 + 1,(undefined4 *)"C++ Exception");
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0040b122;
  FUN_004039e8((int *)&pbStack_14);
  return;
}


