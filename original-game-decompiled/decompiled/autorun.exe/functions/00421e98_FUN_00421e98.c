
/* ==== FUN_00421e98 @ 00421e98 ==== 
 * signature: undefined __register FUN_00421e98(undefined4 * param_1, int * param_2)
 * body: 00421e98-00421ecf
 */

void FUN_00421e98(undefined4 *param_1,int *param_2)

{
  PCNZCH pCVar1;
  
  pCVar1 = FUN_0040b548(&DAT_00421ed8,(undefined *)param_1);
  if (pCVar1 == (PCNZCH)0x0) {
    FUN_00403a3c(param_2,param_1);
  }
  else {
    FUN_00403e70((int)param_1,(int)(pCVar1 + 1),0x7fffffff,param_2);
  }
  return;
}


