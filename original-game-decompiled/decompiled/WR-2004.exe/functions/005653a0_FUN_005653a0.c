
/* ==== FUN_005653a0 @ 005653a0 ==== 
 * signature: undefined FUN_005653a0(void)
 * body: 005653a0-00565440
 */

void FUN_005653a0(void)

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
    *puVar3 = &PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    FUN_0045e3b0(0,9);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 1;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_00658748;
  if (DAT_00658748 != (undefined4 *)0x0) {
    piVar1 = DAT_00658748 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658748 = puVar3;
  FUN_00552acd(FUN_00565460);
  return;
}


