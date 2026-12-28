
/* ==== FUN_00431318 @ 00431318 ==== 
 * signature: undefined __register FUN_00431318(int * param_1, int param_2)
 * body: 00431318-00431390
 */

void FUN_00431318(int *param_1,int param_2)

{
  IStream *pIVar1;
  IStream *pstm;
  HIMAGELIST p_Var2;
  int iVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x43132f;
  pIVar1 = (IStream *)FUN_0041457c((int *)&PTR_FUN_0040e2c0,'\x01',param_2,0);
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pstm = pIVar1;
  if (pIVar1 != (IStream *)0x0) {
    pstm = pIVar1 + 5;
  }
  p_Var2 = ImageList_Read(pstm);
  FUN_004304c4(param_1,p_Var2);
  iVar3 = FUN_004304f0(param_1);
  if (iVar3 == 0) {
    piVar4 = FUN_0040ab24((int *)&DAT_0040d794,'\x01',(undefined4 *)PTR_PTR_00449cb8);
    FUN_004034b8(piVar4);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_14 = (code *)0x431390;
  FUN_00402d60((int *)pIVar1);
  return;
}


