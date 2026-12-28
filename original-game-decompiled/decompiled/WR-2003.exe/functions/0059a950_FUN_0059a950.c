
/* ==== FUN_0059a950 @ 0059a950 ==== 
 * signature: undefined FUN_0059a950(void)
 * body: 0059a950-0059a9a8
 */

void FUN_0059a950(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x18);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *puVar3 = &PTR_FUN_0061f504;
    *(undefined2 *)(puVar3 + 5) = 0;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_006670c0;
  if (DAT_006670c0 != (undefined4 *)0x0) {
    piVar1 = DAT_006670c0 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_006670c0 = puVar3;
  FUN_0055861d(FUN_0059a9d0);
  return;
}


