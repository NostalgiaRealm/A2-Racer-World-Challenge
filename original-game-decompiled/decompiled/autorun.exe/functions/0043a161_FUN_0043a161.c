
/* ==== FUN_0043a161 @ 0043a161 ==== 
 * signature: int * __register FUN_0043a161(int * param_1)
 * body: 0043a161-0043a163
 */

int * FUN_0043a161(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  do {
    piVar2 = param_1;
    param_1 = (int *)piVar2[9];
  } while ((int *)piVar2[9] != (int *)0x0);
  uVar1 = FUN_00402ed8(piVar2,(int)&PTR_FUN_00438804);
  if ((char)uVar1 == '\0') {
    return (int *)0x0;
  }
  return piVar2;
}


