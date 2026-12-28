
/* ==== FUN_0043c2aa @ 0043c2aa ==== 
 * signature: undefined __register FUN_0043c2aa(int param_1, int param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 0043c2aa-0043c316
 */

void FUN_0043c2aa(int param_1,int param_2,undefined4 param_3,undefined *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0042b090(param_1,param_2,param_3,param_4,param_5);
  if (param_1 == param_2) {
    local_c = FUN_00414160(param_1);
    if (-1 < local_c + -1) {
      local_8 = 0;
      do {
        piVar2 = (int *)FUN_00414134(param_1,local_8);
        cVar1 = FUN_00402f3c(piVar2,extraout_EDX,extraout_ECX);
        if (cVar1 == '\0') {
          (*(code *)param_4)(param_5,piVar2);
        }
        local_8 = local_8 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  return;
}


