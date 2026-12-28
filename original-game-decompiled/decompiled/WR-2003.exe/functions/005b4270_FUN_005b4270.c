
/* ==== FUN_005b4270 @ 005b4270 ==== 
 * signature: undefined FUN_005b4270(void)
 * body: 005b4270-005b42de
 */

void FUN_005b4270(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_00614830;
    FUN_00407c60(1,0);
    *(byte *)(puVar3 + 5) = *(byte *)(puVar3 + 5) | 2;
    puVar3[6] = 3;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_00666c24;
  if (DAT_00666c24 != (undefined4 *)0x0) {
    piVar1 = DAT_00666c24 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666c24 = puVar3;
  FUN_0055861d(FUN_005b42e0);
  return;
}


