
/* ==== FUN_00435ff8 @ 00435ff8 ==== 
 * signature: undefined4 __register FUN_00435ff8(int * param_1)
 * body: 00435ff8-0043606b
 */

undefined4 FUN_00435ff8(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar2 = (int *)FUN_00435f3c((int)param_1);
  if (piVar2 == (int *)0x0) {
    if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
      uVar3 = FUN_00402ed8(param_1,(int)&PTR_FUN_0043207c);
      if ((char)uVar3 != '\0') {
        FUN_004350a0(param_1[10]);
      }
    }
  }
  else {
    if ((*(byte *)(piVar2 + 8) & 0x10) == 0) {
      FUN_004350a0((int)piVar2);
    }
    (**(code **)(*piVar2 + 0x40))();
    uVar4 = FUN_004356e4((int)piVar2,'\0');
    cVar1 = FUN_00435bb4((int)piVar2,'\0');
    if ((char)uVar4 != '\0' || cVar1 != '\0') {
      FUN_00433194(piVar2);
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar4;
}


