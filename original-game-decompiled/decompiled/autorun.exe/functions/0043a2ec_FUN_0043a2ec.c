
/* ==== FUN_0043a2ec @ 0043a2ec ==== 
 * signature: undefined __register FUN_0043a2ec(int param_1)
 * body: 0043a2ec-0043a322
 */

void FUN_0043a2ec(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar1 = FUN_0043a4a4(param_1);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00425034(*(int *)(param_1 + 4));
      if ((char)uVar1 == '\0') {
        FUN_0043a9f4(param_1,0);
      }
      else {
        FUN_0043a9f4(param_1,*(int *)(param_1 + 0x10));
      }
    }
  }
  return;
}


