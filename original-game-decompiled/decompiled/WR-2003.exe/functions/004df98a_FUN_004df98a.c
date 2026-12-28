
/* ==== FUN_004df98a @ 004df98a ==== 
 * signature: undefined FUN_004df98a(void)
 * body: 004df98a-004df98b
 */

undefined4 __fastcall FUN_004df98a(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_EAX;
  undefined4 uVar2;
  char *unaff_EBX;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *unaff_EDI;
  
  *unaff_EBX = *unaff_EBX + (char)in_EAX;
  pcVar3 = (char *)CONCAT31((int3)((uint)unaff_EBX >> 8),
                            (char)unaff_EBX + (char)((uint)unaff_EBX >> 8));
  *unaff_EDI = *unaff_EDI + param_2;
  *pcVar3 = *pcVar3 + (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + 0x53909090) = *(char *)(in_EAX + 0x53909090) + param_2;
  uVar5 = (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x34) + 0x94) + 0x154);
  iVar4 = 0;
  if (uVar5 != 0) {
    while( true ) {
      cVar1 = FUN_004a3660();
      if (cVar1 == '\0') break;
      iVar4 = iVar4 + 1;
      if ((int)uVar5 <= iVar4) {
        return 1;
      }
    }
    if (*(int *)(param_1 + 0x3c) == -1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x3c) == 1) {
      if (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x40)) {
        FUN_004d2950(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x34),1,param_4);
        if (*(int *)(param_1 + 0x40) == -0x40800000) {
          if ((*(uint *)(*(int *)(param_1 + 0x34) + 8) >> 3 & 1) == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x6c);
          }
          FUN_004df120(uVar2);
        }
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x20);
      }
    }
  }
  return 1;
}


