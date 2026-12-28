
/* ==== FUN_00490020 @ 00490020 ==== 
 * signature: undefined FUN_00490020(void)
 * body: 00490020-004900b8
 */

void __thiscall FUN_00490020(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    puVar2 = (undefined4 *)0x0;
    if (param_2 != '\0') {
      puVar2 = (undefined4 *)FUN_00423d90(0x10);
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
    uVar3 = FUN_005d9ff0(puVar2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    puVar2 = (undefined4 *)FUN_00423d90(8);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      *puVar2 = &PTR_FUN_00617c8c;
      puVar2[1] = uVar3;
    }
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 **)(param_1 + 0xc) = puVar2;
    if (iVar1 != 0) {
      FUN_005d9ea0();
      FUN_00423dd0(iVar1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  return;
}


