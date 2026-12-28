
/* ==== FUN_00407c24 @ 00407c24 ==== 
 * signature: bool __register FUN_00407c24(undefined * param_1, undefined * param_2)
 * body: 00407c24-00407c5e
 */

bool FUN_00407c24(undefined *param_1,undefined *param_2)

{
  int iVar1;
  PCNZCH lpString2;
  int cchCount1;
  PCNZCH lpString1;
  
  iVar1 = FUN_00403c68((int)param_2);
  lpString2 = FUN_00403e2c(param_2);
  cchCount1 = FUN_00403c68((int)param_1);
  lpString1 = FUN_00403e2c(param_1);
  iVar1 = CompareStringA(0x400,1,lpString1,cchCount1,lpString2,iVar1);
  return iVar1 == 2;
}


