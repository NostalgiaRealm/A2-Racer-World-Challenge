
/* ==== thunk_FUN_00435138 @ 00435134 ==== 
 * signature: undefined4 __register thunk_FUN_00435138(int param_1)
 * body: 00435134-00435135
 * thunk to: FUN_00435138
 */

undefined4 thunk_FUN_00435138(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x58);
  } while (param_1 != 0);
  return *(undefined4 *)(iVar1 + 100);
}


