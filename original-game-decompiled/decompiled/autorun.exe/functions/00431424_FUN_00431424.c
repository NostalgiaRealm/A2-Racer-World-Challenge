
/* ==== FUN_00431424 @ 00431424 ==== 
 * signature: undefined __register FUN_00431424(int * param_1, int param_2)
 * body: 00431424-00431494
 */

void FUN_00431424(int *param_1,int param_2)

{
  IStream *pIVar1;
  IStream *pstm;
  HIMAGELIST himl;
  BOOL BVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x43143b;
  pIVar1 = (IStream *)FUN_0041457c((int *)&PTR_FUN_0040e2c0,'\x01',param_2,0);
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pstm = pIVar1;
  if (pIVar1 != (IStream *)0x0) {
    pstm = pIVar1 + 5;
  }
  himl = (HIMAGELIST)FUN_004304f0(param_1);
  BVar2 = ImageList_Write(himl,pstm);
  if (BVar2 == 0) {
    piVar3 = FUN_0040ab24((int *)&DAT_0040d7ec,'\x01',(undefined4 *)PTR_PTR_00449b9c);
    FUN_004034b8(piVar3);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_14 = (code *)0x431494;
  FUN_00402d60((int *)pIVar1);
  return;
}


