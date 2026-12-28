
/* ==== FUN_0057e140 @ 0057e140 ==== 
 * signature: undefined FUN_0057e140(void)
 * body: 0057e140-0057e1e9
 */

void FUN_0057e140(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x28);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar3 + 5) = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    *puVar3 = &PTR_FUN_0061a72c;
    FUN_00407c60(0,1);
    puVar3[6] = 0x3f800000;
    FUN_00407c30(0,3,3);
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_00666c80;
  if (DAT_00666c80 != (undefined4 *)0x0) {
    piVar1 = DAT_00666c80 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666c80 = puVar3;
  FUN_0055861d(FUN_0057e1f0);
  return;
}


