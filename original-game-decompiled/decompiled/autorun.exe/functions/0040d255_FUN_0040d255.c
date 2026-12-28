
/* ==== FUN_0040d255 @ 0040d255 ==== 
 * signature: undefined __register FUN_0040d255(int * param_1, int param_2, LPCSTR param_3)
 * body: 0040d255-0040d257
 */

void FUN_0040d255(int *param_1,int param_2,LPCSTR param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  OLECHAR *pOStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  pOStack_8 = (OLECHAR *)0x0;
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00404120((BSTR)&pOStack_8,param_3);
  FUN_0040d218(param_1,param_2,pOStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040d2a7;
  pcStack_1c = (code *)0x40d29f;
  FUN_00404018(&pOStack_8);
  return;
}


