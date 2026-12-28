
/* ==== FUN_00407bb8 @ 00407bb8 ==== 
 * signature: undefined __register FUN_00407bb8(undefined * param_1, int * param_2)
 * body: 00407bb8-00407bea
 */

void FUN_00407bb8(undefined *param_1,int *param_2)

{
  uint cchLength;
  undefined4 *puVar1;
  
  cchLength = FUN_00403c68((int)param_1);
  puVar1 = (undefined4 *)FUN_00403e2c(param_1);
  FUN_00403ad0(param_2,puVar1,cchLength);
  if (0 < (int)cchLength) {
    CharLowerBuffA((LPSTR)*param_2,cchLength);
  }
  return;
}


