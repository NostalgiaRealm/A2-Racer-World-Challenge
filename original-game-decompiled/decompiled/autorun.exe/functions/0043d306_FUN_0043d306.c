
/* ==== FUN_0043d306 @ 0043d306 ==== 
 * signature: undefined __register FUN_0043d306(int param_1, undefined4 param_2)
 * body: 0043d306-0043d34f
 */

void FUN_0043d306(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0042a1a8(param_1,param_2);
  if (*(char *)(param_1 + 0x138) == '\0') {
    if (*(int *)(param_1 + 0x60) == -0x7ffffff1) {
      iVar1 = FUN_0043d2f0(param_1);
      FUN_00424bb8(param_1,iVar1);
    }
  }
  else {
    iVar1 = FUN_0043d2f0(param_1);
    if (iVar1 == *(int *)(param_1 + 0x60)) {
      FUN_00424bb8(param_1,-0x7ffffff1);
      return;
    }
  }
  return;
}


