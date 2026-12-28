
/* ==== FUN_0048dd80 @ 0048dd80 ==== 
 * signature: undefined FUN_0048dd80(void)
 * body: 0048dd80-0048de18
 */

void __thiscall FUN_0048dd80(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    puVar2 = (undefined4 *)0x0;
    if (param_2 != '\0') {
      puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        *puVar2 = 0;
        puVar2[2] = 0;
        puVar2[1] = 1;
        puVar2[3] = 1;
      }
      *puVar2 = 1;
    }
    uVar3 = FUN_005ce740(puVar2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    puVar2 = (undefined4 *)thunk_FUN_00479a60(8);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      *puVar2 = &PTR_FUN_0060bca8;
      puVar2[1] = uVar3;
    }
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 **)(param_1 + 0xc) = puVar2;
    if (iVar1 != 0) {
      FUN_005ce5f0();
      thunk_FUN_00479b20(iVar1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  return;
}


