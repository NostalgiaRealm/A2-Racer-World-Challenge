
/* ==== FUN_005ab320 @ 005ab320 ==== 
 * signature: undefined FUN_005ab320(void)
 * body: 005ab320-005ab382
 */

void FUN_005ab320(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_006088a8;
    puVar3[6] = 0;
    puVar3[7] = 1;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_006583b8;
  if (DAT_006583b8 != (undefined4 *)0x0) {
    piVar1 = DAT_006583b8 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_006583b8 = puVar3;
  FUN_00552acd(FUN_005ab390);
  return;
}


