
/* ==== FUN_004306f0 @ 004306f0 ==== 
 * signature: int __register FUN_004306f0(int * param_1)
 * body: 004306f0-00430710
 */

int FUN_004306f0(int *param_1)

{
  bool bVar1;
  HIMAGELIST himl;
  int iVar2;
  
  bVar1 = FUN_004303b4((int)param_1);
  if (bVar1) {
    himl = (HIMAGELIST)FUN_004304f0(param_1);
    iVar2 = ImageList_GetImageCount(himl);
    return iVar2;
  }
  return 0;
}


