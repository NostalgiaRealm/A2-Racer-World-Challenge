
/* ==== FUN_005b3e30 @ 005b3e30 ==== 
 * signature: undefined FUN_005b3e30(void)
 * body: 005b3e30-005b3e88
 */

void FUN_005b3e30(void)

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
    *puVar3 = &PTR_FUN_00617b98;
    *(undefined2 *)(puVar3 + 5) = 0;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_00666a78;
  if (DAT_00666a78 != (undefined4 *)0x0) {
    piVar1 = DAT_00666a78 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666a78 = puVar3;
  FUN_0055861d(FUN_005b3e90);
  return;
}


