
/* ==== FUN_0057aed0 @ 0057aed0 ==== 
 * signature: undefined FUN_0057aed0(void)
 * body: 0057aed0-0057af28
 */

void FUN_0057aed0(void)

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
    *puVar3 = &PTR_FUN_0061ec74;
    *(undefined2 *)(puVar3 + 5) = 0;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_00666a94;
  if (DAT_00666a94 != (undefined4 *)0x0) {
    piVar1 = DAT_00666a94 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666a94 = puVar3;
  FUN_0055861d(FUN_0057af50);
  return;
}


