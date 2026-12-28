
/* ==== FUN_005b2c30 @ 005b2c30 ==== 
 * signature: undefined FUN_005b2c30(void)
 * body: 005b2c30-005b2c96
 */

void FUN_005b2c30(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_006148a0;
    puVar3[6] = 0;
    puVar3[7] = 1;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_006669d8;
  if (DAT_006669d8 != (undefined4 *)0x0) {
    piVar1 = DAT_006669d8 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_006669d8 = puVar3;
  FUN_0055861d(FUN_005b2ca0);
  return;
}


