
/* ==== FUN_00545700 @ 00545700 ==== 
 * signature: undefined FUN_00545700(void)
 * body: 00545700-0054571e
 */

undefined4 FUN_00545700(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x80) + param_2 * 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 8);
}


