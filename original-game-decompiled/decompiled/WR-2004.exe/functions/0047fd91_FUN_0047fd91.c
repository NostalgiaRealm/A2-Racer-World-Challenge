
/* ==== FUN_0047fd91 @ 0047fd91 ==== 
 * signature: undefined FUN_0047fd91(void)
 * body: 0047fd91-0047fd93
 */

/* WARNING: Instruction at (ram,0x0047fd93) overlaps instruction at (ram,0x0047fd91)
    */

char __fastcall FUN_0047fd91(int param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char cVar4;
  char *in_EAX;
  int iVar5;
  undefined4 *puVar6;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  int *piVar7;
  bool in_PF;
  
  if (!in_PF) {
    *(char *)(unaff_EBX + -3) = *(char *)(unaff_EBX + -3) + (char)((uint)unaff_EBX >> 8);
  }
  *(char *)(unaff_EBP + -3) = *(char *)(unaff_EBP + -3) + (char)((uint)param_1 >> 8);
  *in_EAX = *in_EAX + (char)((uint)param_2 >> 8);
  pcVar2 = (char *)(unaff_EBP + 0x47 + (unaff_EDI + 3) * 8);
  *pcVar2 = *pcVar2 + (char)param_1;
  *(char *)(param_2 + 0x47fd) = *(char *)(param_2 + 0x47fd) + (char)param_1;
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar5 = FUN_00480ac0(param_1 + 0x370);
    if (1 < iVar5) {
      return '\0';
    }
    cVar4 = '\x01';
  }
  else {
    cVar4 = FUN_0045a240(unaff_EDI + 3);
    if (cVar4 == '\0') {
      return '\0';
    }
  }
  puVar6 = (undefined4 *)thunk_FUN_00479a60(0x544);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_0056f040(0);
    *puVar6 = &PTR_FUN_0060bb14;
    *(undefined1 *)(puVar6 + 0x150) = 1;
  }
  piVar7 = (int *)(*(int *)(param_1 + 0xc) + 8);
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + 1;
  }
  puVar3 = (undefined4 *)*piVar7;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *piVar7 = (int)puVar6;
  return cVar4;
}


