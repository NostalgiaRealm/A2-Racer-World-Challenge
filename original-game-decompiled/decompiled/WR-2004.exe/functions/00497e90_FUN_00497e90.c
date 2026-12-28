
/* ==== FUN_00497e90 @ 00497e90 ==== 
 * signature: undefined FUN_00497e90(void)
 * body: 00497e90-00497f3e
 */

void __thiscall FUN_00497e90(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  undefined4 *puStack_24;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *puStack_4;
  
  puStack_24 = &local_18;
  local_18 = 0x18;
  local_14 = 0x10;
  local_10 = (undefined4 *)param_2;
  local_c = (undefined4 *)0x1;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x14))(*(int **)(param_1 + 0x3c),4);
  if (iVar1 != 0) {
    puStack_24 = (undefined4 *)0x18;
    local_18 = 1;
    local_14 = 0xfffffc18;
    local_10 = (undefined4 *)0x3e8;
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x18))(*(int **)(param_1 + 0x3c),4,&puStack_24);
    *local_10 = 0x10;
    *local_c = param_2;
    return;
  }
  *puStack_4 = local_14;
  *unaff_retaddr = local_10;
  return;
}


