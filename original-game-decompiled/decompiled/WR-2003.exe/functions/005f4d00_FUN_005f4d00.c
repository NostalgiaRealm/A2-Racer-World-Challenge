
/* ==== FUN_005f4d00 @ 005f4d00 ==== 
 * signature: undefined FUN_005f4d00(void)
 * body: 005f4d00-005f4da0
 */

void FUN_005f4d00(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar3 = DAT_006677b0;
  iVar2 = DAT_006677ac;
  if (DAT_006677b4 == 0) {
    uVar4 = DAT_006677a4 * DAT_006677ac;
    puVar1 = (undefined4 *)FUN_00423d90(uVar4 * 8);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_005592e1(DAT_00667d54,s_qhull_error__insufficient_memory_0065dbf0,iVar2);
      FUN_005e77f0(4,0,0);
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
    DAT_006677b4 = 1;
    DAT_006677b0 = puVar1;
  }
  FUN_005f4f40(DAT_006677b0,DAT_006677ac,DAT_006677a4,DAT_00667bdc,DAT_00667bd8);
  return;
}


