
/* ==== FUN_00411ed1 @ 00411ed1 ==== 
 * signature: undefined4 __register FUN_00411ed1(undefined4 * param_1)
 * body: 00411ed1-00411f2d
 */

undefined4 FUN_00411ed1(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_stack_00000008;
  
  uVar4 = 0;
  piVar1 = (int *)FUN_0040a82c();
  uVar2 = FUN_00402ed8(piVar1,(int)&DAT_00406f30);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_00411eb0();
    if ((char)uVar2 != '\0') {
      FUN_00402d60((int *)*param_1);
    }
    *param_1 = 0;
    FUN_00413798(*(int **)(in_stack_00000008 + -0xc),0);
    iVar3 = FUN_0040a82c();
    uVar4 = (**(code **)(**(int **)(in_stack_00000008 + -0xc) + 0x10))
                      (*(int **)(in_stack_00000008 + -0xc),*(undefined4 *)(iVar3 + 4));
  }
  return uVar4;
}


