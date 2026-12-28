
/* ==== FUN_005969b0 @ 005969b0 ==== 
 * signature: undefined FUN_005969b0(void)
 * body: 005969b0-00596a08
 */

void FUN_005969b0(void)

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
    *puVar3 = &PTR_FUN_0061f370;
    *(undefined2 *)(puVar3 + 5) = 1;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_00666b38;
  if (DAT_00666b38 != (undefined4 *)0x0) {
    piVar1 = DAT_00666b38 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666b38 = puVar3;
  FUN_0055861d(FUN_00596ae0);
  return;
}


