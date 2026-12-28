
/* ==== FUN_00481df2 @ 00481df2 ==== 
 * signature: undefined FUN_00481df2(void)
 * body: 00481df2-00481df3
 */

char __fastcall FUN_00481df2(int param_1,byte param_2)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_EAX;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  
  pbVar2 = (byte *)(param_1 + -0x52ffb7e3);
  bVar3 = *pbVar2;
  *pbVar2 = *pbVar2 + param_2;
  pcVar6 = (char *)((in_EAX - (uint)CARRY1(bVar3,param_2)) + -0x1deb004a);
  *pcVar6 = *pcVar6 + (char)pcVar6;
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar7 = FUN_00482b30(param_1 + 0x370);
    if (1 < iVar7) {
      return '\0';
    }
    cVar5 = '\x01';
  }
  else {
    cVar5 = FUN_0045bcf0();
    if (cVar5 == '\0') {
      return '\0';
    }
  }
  puVar8 = (undefined4 *)FUN_00423d90(0x544);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    FUN_005745c0(0);
    *puVar8 = &PTR_FUN_00617aec;
    *(undefined1 *)(puVar8 + 0x150) = 1;
  }
  piVar9 = (int *)(*(int *)(param_1 + 0xc) + 8);
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = puVar8[1] + 1;
  }
  puVar4 = (undefined4 *)*piVar9;
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  *piVar9 = (int)puVar8;
  return cVar5;
}


