
/* ==== FUN_00435132 @ 00435132 ==== 
 * signature: undefined4 __register FUN_00435132(int param_1)
 * body: 00435132-00435133
 */

undefined4 FUN_00435132(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x58);
  } while (param_1 != 0);
  return *(undefined4 *)(iVar1 + 100);
}


