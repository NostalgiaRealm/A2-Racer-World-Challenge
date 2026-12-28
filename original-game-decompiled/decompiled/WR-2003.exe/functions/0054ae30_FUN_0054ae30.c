
/* ==== FUN_0054ae30 @ 0054ae30 ==== 
 * signature: undefined FUN_0054ae30(void)
 * body: 0054ae30-0054ae4e
 */

undefined4 FUN_0054ae30(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x80) + param_2 * 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 8);
}


