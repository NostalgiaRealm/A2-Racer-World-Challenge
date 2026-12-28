
/* ==== FUN_00514205 @ 00514205 ==== 
 * signature: undefined FUN_00514205(void)
 * body: 00514205-00514207
 */

void __fastcall FUN_00514205(char *param_1,char param_2)

{
  int *piVar1;
  int in_EAX;
  char *pcVar2;
  int iVar3;
  char unaff_BL;
  int *unaff_EDI;
  undefined4 uStack0000008c;
  undefined1 *puStack00000090;
  char *pcStack00000094;
  
  pcVar2 = (char *)(in_EAX + 2);
  *param_1 = *param_1 + unaff_BL;
  param_1[(int)pcVar2 * 2 + 0x52] = param_1[(int)pcVar2 * 2 + 0x52] + param_2;
  *(char *)((int)unaff_EDI + -0x35ffaebf) =
       *(char *)((int)unaff_EDI + -0x35ffaebf) + (char)param_1 + '\x01';
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *unaff_EDI = (int)(pcVar2 + *unaff_EDI);
  puStack00000090 = &stack0x000000ac;
  pcStack00000094 = s_SpawnProperties_0064a5d8;
  piVar1 = (int *)(param_1 + 0xa3);
  uStack0000008c = 0x514297;
  FUN_00479e00();
  FUN_004780e0();
  FUN_004780a0();
  pcStack00000094 = (char *)0x5142b8;
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_RepairSmall_0064a5cc);
  if (iVar3 == 0) {
    param_1[0xaf] = '\x01';
    param_1[0xb0] = '\0';
    param_1[0xb1] = '\0';
    param_1[0xb2] = '\0';
    return;
  }
  pcStack00000094 = (char *)0x5142de;
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_RepairBig_0064a5c0);
  if (iVar3 == 0) {
    param_1[0xaf] = '\x02';
    param_1[0xb0] = '\0';
    param_1[0xb1] = '\0';
    param_1[0xb2] = '\0';
    return;
  }
  pcStack00000094 = (char *)0x514304;
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_MoneySmall_0064a5b4);
  if (iVar3 == 0) {
    param_1[0xaf] = '\x04';
    param_1[0xb0] = '\0';
    param_1[0xb1] = '\0';
    param_1[0xb2] = '\0';
    return;
  }
  pcStack00000094 = (char *)0x51432a;
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_MoneyNormal_0064a5a8);
  if (iVar3 == 0) {
    param_1[0xaf] = '\b';
    param_1[0xb0] = '\0';
    param_1[0xb1] = '\0';
    param_1[0xb2] = '\0';
    return;
  }
  pcStack00000094 = (char *)0x514350;
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_MoneyBig_0064a59c);
  if (iVar3 == 0) {
    param_1[0xaf] = '\x10';
    param_1[0xb0] = '\0';
    param_1[0xb1] = '\0';
    param_1[0xb2] = '\0';
    return;
  }
  pcStack00000094 = (char *)0x514376;
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_NitroSmall_0064a590);
  if (iVar3 == 0) {
    param_1[0xaf] = ' ';
    param_1[0xb0] = '\0';
    param_1[0xb1] = '\0';
    param_1[0xb2] = '\0';
    return;
  }
  pcStack00000094 = (char *)0x51439c;
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_NitroBig_0064a584);
  if (iVar3 == 0) {
    param_1[0xaf] = '@';
    param_1[0xb0] = '\0';
    param_1[0xb1] = '\0';
    param_1[0xb2] = '\0';
    return;
  }
  param_1[0xaf] = -1;
  param_1[0xb0] = -1;
  param_1[0xb1] = -1;
  param_1[0xb2] = -1;
  return;
}


