
/* ==== FUN_00506280 @ 00506280 ==== 
 * signature: undefined FUN_00506280(void)
 * body: 00506280-00506335
 */

void __fastcall FUN_00506280(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(char *)(param_1 + 0x115a) != '\0') {
    FUN_00507080();
  }
  FUN_00477f50(s_Sound_00639b14);
  FUN_00477f50(PTR_s_SoundGroups_ini_0064916c);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  if (DAT_006645ec == 0) {
    iVar1 = FUN_00423d90(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  uVar2 = FUN_00482570(local_4,local_c,local_8);
  uVar2 = FUN_00478970(uVar2);
  FUN_005070b0(uVar2,uVar3);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return;
}


