
/* ==== FUN_00435138 @ 00435138 ==== 
 * signature: undefined4 __register FUN_00435138(int param_1)
 * body: 00435136-00435142
 */

undefined4 FUN_00435138(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x58);
  } while (param_1 != 0);
  return *(undefined4 *)(iVar1 + 100);
}


