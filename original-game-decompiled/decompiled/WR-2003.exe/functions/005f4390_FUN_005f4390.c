
/* ==== FUN_005f4390 @ 005f4390 ==== 
 * signature: undefined FUN_005f4390(void)
 * body: 005f4390-005f441f
 */

void FUN_005f4390(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *local_18;
  int local_14;
  
  FUN_005592e1(param_1,&DAT_0063ba34,param_2);
  if (0 < param_4) {
    local_18 = param_3;
    local_14 = param_4;
    do {
      puVar3 = (undefined4 *)*local_18;
      iVar4 = param_5;
      if (0 < param_5) {
        do {
          puVar1 = puVar3 + 1;
          uVar2 = *puVar3;
          puVar3 = puVar3 + 2;
          FUN_005592e1(param_1,s__6_3g_0065e4a4,uVar2,*puVar1);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      FUN_005592e1(param_1,&DAT_0063bb6c);
      local_18 = local_18 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}


