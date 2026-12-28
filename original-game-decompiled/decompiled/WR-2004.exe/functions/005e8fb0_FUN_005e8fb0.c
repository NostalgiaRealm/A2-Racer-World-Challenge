
/* ==== FUN_005e8fb0 @ 005e8fb0 ==== 
 * signature: undefined FUN_005e8fb0(void)
 * body: 005e8fb0-005e9050
 */

void FUN_005e8fb0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar3 = DAT_006590f8;
  iVar2 = DAT_006590f4;
  if (DAT_006590fc == 0) {
    uVar4 = DAT_006590ec * DAT_006590f4;
    puVar1 = (undefined4 *)thunk_FUN_00479a60(uVar4 * 8);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_00553791(DAT_0065969c,s_qhull_error__insufficient_memory_0064f650,iVar2);
      FUN_005dbda0(4,0,0);
    }
    puVar5 = puVar1;
    for (iVar2 = (uVar4 & 0x1fffffff) << 1; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    DAT_006590fc = 1;
    DAT_006590f8 = puVar1;
  }
  FUN_005e91f0(DAT_006590f8,DAT_006590f4,DAT_006590ec,DAT_00659524,DAT_00659520);
  return;
}


