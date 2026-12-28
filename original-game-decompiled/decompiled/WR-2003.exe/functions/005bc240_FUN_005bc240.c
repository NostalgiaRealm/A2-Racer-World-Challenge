
/* ==== FUN_005bc240 @ 005bc240 ==== 
 * signature: undefined FUN_005bc240(void)
 * body: 005bc240-005bc44c
 */

/* WARNING: Removing unreachable block (ram,0x005bc418) */
/* WARNING: Removing unreachable block (ram,0x005bc31b) */

undefined4 __thiscall FUN_005bc240(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *local_14;
  undefined4 *local_10;
  
  iVar3 = (**(code **)(*param_1 + 4))(param_2);
  local_14 = *(undefined4 **)(param_1[3] + iVar3 * 4);
  if (local_14 != (undefined4 *)0x0) {
    cVar2 = (**(code **)(*param_1 + 8))(param_2,*local_14);
    if (cVar2 != '\0') {
      *(undefined4 *)(param_1[3] + iVar3 * 4) = local_14[2];
      (**(code **)(*param_1 + 0x10))(local_14);
      if (local_14[1] != 0) {
        puVar1 = (undefined4 *)local_14[1];
        puVar1[1] = puVar1[1] + -1;
        if ((puVar1[1] == 0) && (puVar1 != (undefined4 *)0x0)) {
          (**(code **)*puVar1)(1);
        }
      }
      FUN_0047bb80(local_14,0xc);
      param_1[1] = param_1[1] + -1;
      return 1;
    }
    local_10 = (undefined4 *)local_14[2];
    while ((local_10 != (undefined4 *)0x0 &&
           (cVar2 = (**(code **)(*param_1 + 8))(param_2,*local_10), cVar2 == '\0'))) {
      local_14 = local_10;
      local_10 = (undefined4 *)local_10[2];
    }
    if (local_10 != (undefined4 *)0x0) {
      local_14[2] = local_10[2];
      (**(code **)(*param_1 + 0x10))(local_10);
      if (local_10[1] != 0) {
        puVar1 = (undefined4 *)local_10[1];
        puVar1[1] = puVar1[1] + -1;
        if ((puVar1[1] == 0) && (puVar1 != (undefined4 *)0x0)) {
          (**(code **)*puVar1)(1);
        }
      }
      FUN_0047bb80(local_10,0xc);
      param_1[1] = param_1[1] + -1;
      return 1;
    }
  }
  return 0;
}


