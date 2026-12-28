
/* ==== FUN_005ac8b0 @ 005ac8b0 ==== 
 * signature: undefined FUN_005ac8b0(void)
 * body: 005ac8b0-005ac91a
 */

void FUN_005ac8b0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    *(byte *)(puVar3 + 5) = *(byte *)(puVar3 + 5) | 2;
    puVar3[6] = 3;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_006585d4;
  if (DAT_006585d4 != (undefined4 *)0x0) {
    piVar1 = DAT_006585d4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_006585d4 = puVar3;
  FUN_00552acd(FUN_005ac920);
  return;
}


