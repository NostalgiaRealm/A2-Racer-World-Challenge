
/* ==== FUN_005e86f0 @ 005e86f0 ==== 
 * signature: undefined FUN_005e86f0(void)
 * body: 005e86f0-005e877a
 */

void FUN_005e86f0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_14;
  
  FUN_00553791(param_1,&DAT_0062d944,param_2);
  local_14 = 0;
  if (0 < param_4) {
    do {
      puVar3 = *(undefined4 **)(param_3 + local_14 * 4);
      iVar4 = param_5;
      if (0 < param_5) {
        do {
          puVar1 = puVar3 + 1;
          uVar2 = *puVar3;
          puVar3 = puVar3 + 2;
          FUN_00553791(param_1,s__6_3g_0064ff30,uVar2,*puVar1);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      FUN_00553791(param_1,&DAT_0062da7c);
      local_14 = local_14 + 1;
    } while (local_14 < param_4);
  }
  return;
}


