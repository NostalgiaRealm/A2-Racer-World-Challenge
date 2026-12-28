
/* ==== FUN_004307e4 @ 004307e4 ==== 
 * signature: int __register FUN_004307e4(int * param_1)
 * body: 004307e4-0043080a
 */

int FUN_004307e4(int *param_1)

{
  bool bVar1;
  HIMAGELIST himl;
  COLORREF CVar2;
  int iVar3;
  
  bVar1 = FUN_004303b4((int)param_1);
  if (bVar1) {
    himl = (HIMAGELIST)FUN_004304f0(param_1);
    CVar2 = ImageList_GetBkColor(himl);
    iVar3 = FUN_00430224(CVar2);
    return iVar3;
  }
  return param_1[0xe];
}


