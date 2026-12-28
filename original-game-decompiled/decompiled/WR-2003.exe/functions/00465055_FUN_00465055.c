
/* ==== FUN_00465055 @ 00465055 ==== 
 * signature: undefined FUN_00465055(void)
 * body: 00465055-00465057
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __fastcall FUN_00465055(undefined4 param_1,char param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  int in_EAX;
  int iVar6;
  char cVar7;
  undefined4 unaff_EBX;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  
  iVar6 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + (char)((uint)in_EAX >> 8));
  *(char *)(iVar6 + -0x4effb9b1) = *(char *)(iVar6 + -0x4effb9b1) + (char)unaff_EBX;
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + param_2;
  cVar5 = *(char *)(iVar6 + 0x324);
  *unaff_EBP = unaff_EBX;
  uVar2 = unaff_EBP[2];
  cVar7 = (char)uVar2;
  unaff_EBP[-1] = unaff_ESI + 3;
  piVar1 = (int *)(iVar6 + 0x300);
  if (cVar7 != cVar5) {
    if ((*(char *)(iVar6 + 0x310) != '\0') &&
       (*(char *)(*(int *)(*(int *)(iVar6 + 0x308) + 0x28) + 0x80) == '\0')) {
      iVar3 = *piVar1;
      unaff_EBP[-2] = uVar2;
      pcVar4 = *(code **)(iVar3 + 0x1c);
      puVar8 = unaff_EBP + -3;
      unaff_EBP[-3] = 0x4650a5;
      (*pcVar4)();
      iVar3 = *piVar1;
      *(undefined4 *)((int)puVar8 + -4) = uVar2;
      pcVar4 = *(code **)(iVar3 + 0x18);
      *(undefined4 *)((int)puVar8 + -8) = 0x4650ad;
      (*pcVar4)();
      *(char *)(iVar6 + 0x324) = cVar7;
      return;
    }
    iVar3 = *piVar1;
    unaff_EBP[-2] = uVar2;
    pcVar4 = *(code **)(iVar3 + 0x14);
    puVar9 = unaff_EBP + -3;
    unaff_EBP[-3] = 0x4650bd;
    cVar5 = (*pcVar4)();
    if (cVar5 != '\0') {
      *(undefined1 *)(iVar6 + 0x322) = *(undefined1 *)(iVar6 + 0x323);
      *(char *)(iVar6 + 0x323) = cVar7;
    }
    iVar3 = *piVar1;
    *(undefined1 *)(iVar6 + 0x322) = *(undefined1 *)(iVar6 + 0x323);
    *(undefined4 *)((int)puVar9 + -4) = uVar2;
    pcVar4 = *(code **)(iVar3 + 0x18);
    *(undefined4 *)((int)puVar9 + -8) = 0x4650d8;
    (*pcVar4)();
    *(char *)(iVar6 + 0x324) = cVar7;
  }
  return;
}


