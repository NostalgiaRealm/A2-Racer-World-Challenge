
/* ==== FUN_004d7b26 @ 004d7b26 ==== 
 * signature: undefined FUN_004d7b26(void)
 * body: 004d7b26-004d7b2f
 */

int __fastcall
FUN_004d7b26(uint param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,float *param_7,int param_8,undefined4 param_9,undefined4 param_10,
            int param_11,int param_12,undefined4 param_13)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int in_EAX;
  bool bVar4;
  float *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  bool in_PF;
  undefined1 in_ZF;
  
  if (in_PF) goto LAB_004d7b75;
  param_1 = param_1 | *(uint *)CONCAT31((int3)((uint)in_EAX >> 8),
                                        (char)in_EAX + (char)(param_1 >> 8));
  pcVar1 = (char *)(param_1 - 0x3d);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  unaff_EBP = 0;
  unaff_EBX = (float *)(param_4 + 0xf8);
  unaff_ESI = 0xd8;
  unaff_EDI = (int *)(param_1 + 0xc);
  do {
    in_ZF = param_12 == 0;
    param_1 = (uint)*(byte *)(unaff_EDI + 6);
    in_EAX = param_12;
    param_2 = param_4;
LAB_004d7b75:
    if ((bool)in_ZF) {
LAB_004d7ba2:
      bVar4 = false;
    }
    else {
      if (in_EAX == 1) {
        if ((*unaff_EDI != 0) && (*(int *)(*unaff_EDI + 8) != 0)) goto LAB_004d7b8b;
        goto LAB_004d7ba2;
      }
      if (in_EAX != 2) goto LAB_004d7ba2;
LAB_004d7b8b:
      if ((*unaff_EBX <= 0.37) && ((char)param_1 == '\0')) goto LAB_004d7ba2;
      bVar4 = true;
    }
    if (unaff_EDI[7] == 1) {
      if ((bVar4) && (0xdf < unaff_ESI)) goto LAB_004d7bcb;
    }
    else if ((unaff_EDI[7] == 2) && ((bVar4 && (unaff_ESI < 0xe0)))) {
LAB_004d7bcb:
      bVar4 = false;
    }
    FUN_004d3690(bVar4,*(undefined4 *)(*(int *)(*(int *)(param_2 + 0x88) + 0x14) + unaff_ESI),
                 param_13,param_10);
    cVar3 = (**(code **)(**(int **)(*(int *)(*(int *)(param_11 + 0x88) + 0x14) + unaff_ESI) + 0x14))
                      ();
    if ((cVar3 == '\0') || (!bVar4)) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    iVar2 = *(int *)(param_11 + 0x94);
    if (*(char *)(iVar2 + 0x17d + unaff_EBP) != cVar3) {
      *(char *)(iVar2 + 0x17d + unaff_EBP) = cVar3;
      *(undefined1 *)(iVar2 + 0x174) = 1;
    }
    if ((*unaff_EDI != 0) && (*(int *)(*unaff_EDI + 8) != 0)) {
      param_8 = param_8 + 1;
    }
    unaff_ESI = unaff_ESI + 4;
    unaff_EBX = param_7 + 0x10;
    unaff_EBP = unaff_EBP + 1;
    unaff_EDI = unaff_EDI + 0xc;
    param_4 = param_11;
    param_7 = unaff_EBX;
    if (0xe7 < unaff_ESI) {
      return param_8;
    }
  } while( true );
}


