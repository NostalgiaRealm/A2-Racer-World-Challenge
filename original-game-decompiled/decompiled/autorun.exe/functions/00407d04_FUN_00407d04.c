
/* ==== FUN_00407d04 @ 00407d04 ==== 
 * signature: undefined __register FUN_00407d04(int param_1, int * param_2)
 * body: 00407d04-00407d34
 */

void FUN_00407d04(int param_1,int *param_2)

{
  uint uVar1;
  
  for (uVar1 = FUN_00403c68(param_1); (0 < (int)uVar1 && (*(byte *)(param_1 + -1 + uVar1) < 0x21));
      uVar1 = uVar1 - 1) {
  }
  FUN_00403e70(param_1,1,uVar1,param_2);
  return;
}


