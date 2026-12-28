
/* ==== FUN_004469a3 @ 004469a3 ==== 
 * signature: undefined FUN_004469a3(void)
 * body: 004469a3-004469aa
 */

/* WARNING: Instruction at (ram,0x00446970) overlaps instruction at (ram,0x0044696c)
    */

void __fastcall FUN_004469a3(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 in_EAX;
  int unaff_EBX;
  char in_CF;
  char *pcVar7;
  
  cVar4 = (char)in_EAX + -0x48;
  cVar5 = cVar4 + in_CF;
  pcVar7 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar5);
  if (cVar5 != '\0' && (SCARRY1((char)in_EAX,-0x48) != SCARRY1(cVar4,in_CF)) == cVar5 < '\0') {
    *pcVar7 = *pcVar7 + cVar5;
    *(char *)(unaff_EBX + 0x3b404451) = *(char *)(unaff_EBX + 0x3b404451) + (char)param_1;
    return;
  }
  *(char **)(param_1 + 0xc4) = pcVar7;
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x3c)) {
    do {
      iVar1 = iVar6 * 4;
      iVar2 = iVar6 * 4;
      iVar3 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      *(float *)(*(int *)(param_1 + 0x30) + iVar3) =
           *(float *)(*(int *)(param_1 + 0x30) + iVar1) -
           *(float *)(*(int *)(param_1 + 0x14) + iVar2);
    } while (iVar6 < *(int *)(param_1 + 0x3c));
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x30) + *(int *)(*(int *)(param_1 + 0x34) + iVar6 * 4) * 4)
           = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x44));
  }
  iVar6 = *(int *)(param_1 + 0x3c) + -1;
  while (-1 < iVar6) {
    iVar6 = iVar6 + -1;
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 4 + iVar6 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x30) + 4 + iVar6 * 4);
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4 + iVar6 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4 + iVar6 * 4);
  }
  return;
}


