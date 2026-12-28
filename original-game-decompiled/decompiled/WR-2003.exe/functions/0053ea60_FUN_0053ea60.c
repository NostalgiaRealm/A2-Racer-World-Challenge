
/* ==== FUN_0053ea60 @ 0053ea60 ==== 
 * signature: undefined FUN_0053ea60(void)
 * body: 0053ea60-0053eb5c
 */

int __thiscall FUN_0053ea60(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18;
  int local_14;
  int local_8;
  
  iVar1 = FUN_0053ece0();
  if (iVar1 == 0) {
    local_8 = 0;
    *param_3 = '\0';
  }
  else {
    iVar1 = (-(uint)(*(int *)(param_1 + 8) != 0) & 2) - 1;
    local_14 = 0;
    local_18 = FUN_0053ece0();
    local_18 = local_18 + -1;
    *param_3 = '\0';
    do {
      local_8 = (local_14 + local_18) / 2;
      uVar3 = param_2;
      puVar2 = (undefined4 *)FUN_0053d3f0(local_8);
      uVar3 = (**(code **)(param_1 + 0xc))(*puVar2,uVar3);
      iVar4 = FUN_0041c5f0(uVar3);
      if (iVar4 == 0) {
        *param_3 = '\x01';
      }
      else if (iVar4 == iVar1) {
        local_14 = local_8 + 1;
      }
      else {
        local_18 = local_8 + -1;
      }
    } while ((*param_3 == '\0') && (local_14 <= local_18));
    if ((*param_3 == '\0') && (iVar4 == iVar1)) {
      local_8 = local_8 + 1;
    }
  }
  return local_8;
}


