
/* ==== FUN_0059b6f0 @ 0059b6f0 ==== 
 * signature: undefined FUN_0059b6f0(void)
 * body: 0059b6f0-0059b76e
 */

void FUN_0059b6f0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x38);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_00614a00;
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 4;
    puVar3[8] = 0;
    puVar3[9] = 0xffffffff;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 3;
    puVar3[0xd] = 0;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_00666bb0;
  if (DAT_00666bb0 != (undefined4 *)0x0) {
    piVar1 = DAT_00666bb0 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666bb0 = puVar3;
  FUN_0055861d(FUN_0059b770);
  return;
}


