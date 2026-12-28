
/* ==== FUN_005208e6 @ 005208e6 ==== 
 * signature: undefined FUN_005208e6(void)
 * body: 005208e6-00520968
 */

undefined4 __thiscall FUN_005208e6(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_8 [4];
  
  FUN_00477f20();
  if (-1 < *(int *)(param_1 + 0x98)) {
    iVar1 = FUN_0053d660();
    if (*(int *)(param_1 + 0x98) < iVar1) {
      uVar2 = FUN_004e1e10(*(undefined4 *)(param_1 + 0x98));
      FUN_004780e0(uVar2);
      goto LAB_0052094c;
    }
  }
  FUN_00478130(&DAT_00666418);
LAB_0052094c:
  FUN_00478090(local_8);
  FUN_004780a0();
  return param_2;
}


