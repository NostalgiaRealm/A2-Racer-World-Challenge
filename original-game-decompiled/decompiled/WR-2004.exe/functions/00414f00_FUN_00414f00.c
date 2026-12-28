
/* ==== FUN_00414f00 @ 00414f00 ==== 
 * signature: undefined FUN_00414f00(void)
 * body: 00414f00-00414f65
 */

void __fastcall FUN_00414f00(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00479a60(0x14);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
    FUN_004ff720();
    puVar2[2] = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    puVar2[3] = 0;
    *(undefined2 *)(puVar2 + 4) = 0;
    *(undefined2 *)((int)puVar2 + 0x12) = 0;
    *puVar2 = &PTR_FUN_00608bcc;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_004fff90(puVar2);
  FUN_00415300(0);
  return;
}


