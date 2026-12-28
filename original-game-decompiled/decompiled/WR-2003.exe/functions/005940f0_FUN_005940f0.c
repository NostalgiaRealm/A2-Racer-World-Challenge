
/* ==== FUN_005940f0 @ 005940f0 ==== 
 * signature: undefined FUN_005940f0(void)
 * body: 005940f0-0059414f
 */

void FUN_005940f0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_0061f2d8;
    puVar3[6] = 0;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_00666b34;
  if (DAT_00666b34 != (undefined4 *)0x0) {
    piVar1 = DAT_00666b34 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666b34 = puVar3;
  FUN_0055861d(FUN_00594150);
  return;
}


