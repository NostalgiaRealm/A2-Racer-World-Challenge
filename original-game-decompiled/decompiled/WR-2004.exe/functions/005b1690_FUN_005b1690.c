
/* ==== FUN_005b1690 @ 005b1690 ==== 
 * signature: undefined FUN_005b1690(void)
 * body: 005b1690-005b1810
 */

/* WARNING: Removing unreachable block (ram,0x005b17dc) */
/* WARNING: Removing unreachable block (ram,0x005b1725) */

undefined4 __thiscall FUN_005b1690(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *local_14;
  undefined4 *local_10;
  
  iVar2 = (**(code **)(*param_1 + 4))(param_2);
  local_14 = *(undefined4 **)(param_1[3] + iVar2 * 4);
  if (local_14 != (undefined4 *)0x0) {
    cVar1 = (**(code **)(*param_1 + 8))(param_2,*local_14);
    if (cVar1 != '\0') {
      *(undefined4 *)(param_1[3] + iVar2 * 4) = local_14[2];
      (**(code **)(*param_1 + 0x10))(local_14);
      if (local_14[1] != 0) {
        FUN_00401960();
      }
      FUN_00479a20(local_14,0xc);
      param_1[1] = param_1[1] + -1;
      return 1;
    }
    local_10 = (undefined4 *)local_14[2];
    while ((local_10 != (undefined4 *)0x0 &&
           (cVar1 = (**(code **)(*param_1 + 8))(param_2,*local_10), cVar1 == '\0'))) {
      local_14 = local_10;
      local_10 = (undefined4 *)local_10[2];
    }
    if (local_10 != (undefined4 *)0x0) {
      local_14[2] = local_10[2];
      (**(code **)(*param_1 + 0x10))(local_10);
      if (local_10[1] != 0) {
        FUN_00401960();
      }
      FUN_00479a20(local_10,0xc);
      param_1[1] = param_1[1] + -1;
      return 1;
    }
  }
  return 0;
}


