
/* ==== FUN_005292e5 @ 005292e5 ==== 
 * signature: undefined FUN_005292e5(void)
 * body: 005292e5-00529333
 */

void FUN_005292e5(void)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  
  cVar1 = FUN_00529cb2();
  if (cVar1 == '\0') {
    uVar3 = extraout_var;
    piVar2 = (int *)FUN_00533250();
    cVar1 = (**(code **)(*piVar2 + 0x2c))(piVar2,uVar3);
    if (cVar1 != '\0') {
      FUN_00529e8e();
      return;
    }
  }
  FUN_00529e0f();
  return;
}


