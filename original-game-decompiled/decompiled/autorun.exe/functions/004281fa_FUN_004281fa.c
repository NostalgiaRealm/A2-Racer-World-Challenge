
/* ==== FUN_004281fa @ 004281fa ==== 
 * signature: undefined __register FUN_004281fa(int * param_1)
 * body: 004281fa-004281fb
 */

void FUN_004281fa(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = param_1;
  while (piVar1 = (int *)piVar3[9], piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    if ((char)piVar1[0x5a] == '\0') {
      return;
    }
  }
  uVar2 = FUN_00402ed8(piVar3,(int)&PTR_FUN_00438804);
  if (((char)uVar2 == '\0') && (piVar3[0x59] == 0)) {
    return;
  }
  FUN_00428100(param_1);
  return;
}


