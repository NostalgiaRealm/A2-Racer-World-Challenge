
/* ==== FUN_0040b359 @ 0040b359 ==== 
 * signature: undefined4 __register FUN_0040b359(undefined * param_1, int param_2)
 * body: 0040b359-0040b35b
 */

undefined4 FUN_0040b359(undefined *param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  uVar1 = 0;
  if (DAT_0044a5b8 != '\0') {
    pbVar2 = FUN_00403e2c(param_1);
    uVar1 = FUN_0040b2e4(pbVar2,param_2 + -1);
  }
  return uVar1;
}


