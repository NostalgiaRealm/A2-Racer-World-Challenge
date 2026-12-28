
/* ==== FUN_0058ef20 @ 0058ef20 ==== 
 * signature: undefined FUN_0058ef20(void)
 * body: 0058ef20-0058efaa
 */

undefined4 __fastcall FUN_0058ef20(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_0066737c = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_0061eaf0;
    puVar1[2] = 0x25;
    puVar1[1] = 0;
    puVar2 = (undefined4 *)FUN_00423d90(0x94);
    puVar1[3] = puVar2;
    for (uVar4 = puVar1[2] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    for (iVar5 = 0; DAT_0066737c = puVar1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
  }
  uVar3 = (**(code **)(*param_1 + 8))();
  (**(code **)(*param_1 + 0x24))();
  if (DAT_0066737c != (undefined4 *)0x0) {
    (**(code **)*DAT_0066737c)(1);
  }
  DAT_0066737c = (undefined4 *)0x0;
  return uVar3;
}


