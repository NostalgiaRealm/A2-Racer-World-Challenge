
/* ==== FUN_00430fd4 @ 00430fd4 ==== 
 * signature: bool __register FUN_00430fd4(void)
 * body: 00430fd4-0043102d
 */

bool FUN_00430fd4(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x20) == 0) {
    iVar4 = FUN_004306f0(*(int **)(in_stack_00000004 + -8));
    return 0 < iVar4;
  }
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x20);
  uVar3 = FUN_00402ed8(piVar1,(int)&PTR_FUN_00430180);
  if (((char)uVar3 != '\0') &&
     (cVar2 = FUN_00430ee4(*(int **)(in_stack_00000004 + -8),piVar1), cVar2 != '\0')) {
    return false;
  }
  return true;
}


