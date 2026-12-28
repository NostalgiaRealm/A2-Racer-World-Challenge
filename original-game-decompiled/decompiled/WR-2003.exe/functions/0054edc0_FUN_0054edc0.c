
/* ==== FUN_0054edc0 @ 0054edc0 ==== 
 * signature: undefined FUN_0054edc0(void)
 * body: 0054edc0-0054ee7b
 */

undefined4 __fastcall FUN_0054edc0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00477f20();
  iVar1 = *(int *)(param_1 + 0x138);
  if (iVar1 == 0) {
    pcVar5 = s_AICopsFBI_Easy_ini_0064e494;
  }
  else if (iVar1 == 1) {
    pcVar5 = s_AICopsFBI_Normal_ini_0064e4a8;
  }
  else {
    if (iVar1 != 2) goto LAB_0054edfc;
    pcVar5 = s_AICopsFBI_Hard_ini_0064e4c0;
  }
  FUN_00478130(pcVar5);
LAB_0054edfc:
  FUN_00477f50(&DAT_0063953c);
  puVar6 = local_8;
  puVar4 = local_c;
  puVar3 = local_4;
  FUN_004825b0(puVar3,puVar4,puVar6);
  FUN_00482570(puVar3,puVar4,puVar6);
  FUN_004780a0();
  if (DAT_006645ec == 0) {
    iVar1 = FUN_00423d90(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  uVar2 = FUN_00478970(local_4);
  FUN_004780a0();
  FUN_004780a0();
  return uVar2;
}


