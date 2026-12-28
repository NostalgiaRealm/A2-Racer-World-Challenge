
/* ==== FUN_00501be0 @ 00501be0 ==== 
 * signature: undefined FUN_00501be0(void)
 * body: 00501be0-00501c6d
 */

undefined4 __fastcall FUN_00501be0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0x101e) == '\0') {
    FUN_0047fde0();
  }
  else {
    FUN_0045a240();
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005bb070(*(undefined1 *)(param_1 + 0x101d));
    DAT_00658e00 = 0;
  }
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x544);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0056f040(0);
    *puVar3 = &PTR_FUN_0060bb14;
    *(undefined1 *)(puVar3 + 0x150) = 1;
  }
  piVar4 = (int *)(*(int *)(param_1 + 0xc) + 8);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar1 = (undefined4 *)*piVar4;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)*puVar1)(1);
    }
  }
  *piVar4 = (int)puVar3;
  return 1;
}


