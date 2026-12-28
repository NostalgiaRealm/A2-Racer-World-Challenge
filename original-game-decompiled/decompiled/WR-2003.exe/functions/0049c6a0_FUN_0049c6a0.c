
/* ==== FUN_0049c6a0 @ 0049c6a0 ==== 
 * signature: undefined FUN_0049c6a0(void)
 * body: 0049c6a0-0049c77b
 */

void FUN_0049c6a0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_8;
  undefined4 *local_4;
  
  FUN_00498900(&local_4,0);
  if (local_4 == (undefined4 *)0x0) {
    local_8 = 0;
  }
  else {
    if (*(char *)(local_4[3] + 0xc) == '\0') {
      local_8 = 0;
    }
    else {
      local_8 = local_4[6];
    }
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  *param_1 = local_8;
  FUN_00498900(&local_4,1);
  if (local_4 == (undefined4 *)0x0) {
    *param_2 = 0;
    return;
  }
  if (*(char *)(local_4[3] + 0xc) == '\0') {
    param_1 = (undefined4 *)0x0;
  }
  else {
    param_1 = (undefined4 *)local_4[6];
  }
  iVar1 = local_4[1];
  local_4[1] = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
    (**(code **)*local_4)(1);
  }
  *param_2 = param_1;
  return;
}


