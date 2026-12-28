
/* ==== FUN_00417438 @ 00417438 ==== 
 * signature: undefined __register FUN_00417438(int * param_1, undefined * param_2, LPSIZE param_3)
 * body: 00417438-00417474
 */

void FUN_00417438(int *param_1,undefined *param_2,LPSIZE param_3)

{
  int c;
  LPCSTR lpString;
  
  FUN_004176f0(param_1,3);
  param_3->cx = 0;
  param_3->cy = 0;
  c = FUN_00403c68((int)param_2);
  lpString = FUN_00403e2c(param_2);
  GetTextExtentPoint32A((HDC)param_1[1],lpString,c,param_3);
  return;
}


