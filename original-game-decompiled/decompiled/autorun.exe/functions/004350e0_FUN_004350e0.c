
/* ==== FUN_004350e0 @ 004350e0 ==== 
 * signature: undefined __register FUN_004350e0(int param_1, int * param_2)
 * body: 004350e0-00435131
 */

void FUN_004350e0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    FUN_00434f18(*(int **)(param_1 + 0x58),param_1);
  }
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_00431cb0);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_004318b4);
      if ((char)uVar1 != '\0') {
        FUN_00434efc(param_2,param_1);
      }
    }
    else {
      FUN_00434efc((int *)param_2[10],param_1);
    }
  }
  return;
}


