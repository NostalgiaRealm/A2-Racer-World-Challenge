
/* ==== FUN_004eb116 @ 004eb116 ==== 
 * signature: undefined FUN_004eb116(void)
 * body: 004eb116-004eb117
 */

void __fastcall FUN_004eb116(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char *pcVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  char cVar5;
  char *unaff_EDI;
  int iVar6;
  
  LOCK();
  *(char *)(in_EAX + -0x4f79ffb2) = (char)((uint)param_2 >> 8);
  UNLOCK();
  cVar5 = (char)((uint)param_1 >> 8);
  *unaff_EDI = *unaff_EDI + cVar5;
  *unaff_EDI = *unaff_EDI + cVar5;
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),0x4e) + -0x6f6f6f70);
  *pcVar1 = *pcVar1 + (char)param_2;
  iVar4 = param_1[0x25];
  if ((iVar4 != 0) && (iVar6 = 0, *(short *)(iVar4 + 0xc) != 0)) {
    do {
      iVar3 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(iVar4 + 8) + iVar6 * 4) + 8) + 6),
                        (char *)(*param_4 + 6));
      if (iVar3 == 0) {
        if (-1 < iVar6) {
          param_4 = (int *)(*(int *)(*(int *)(iVar4 + 8) + iVar6 * 4) + 0xc);
        }
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(iVar4 + 0xc));
  }
  if (((param_1[0x29] == 0) || (param_1[0x29] == 1)) && ((char)param_1[0x22] != '\0')) {
    cVar5 = '\x01';
  }
  else {
    cVar5 = '\0';
  }
  cVar2 = FUN_004a0e90(cVar5,param_4);
  if (cVar2 == '\0') {
    iVar4 = __strcmpi((char *)(*param_4 + 6),s_RESET_00646ee8);
    if (iVar4 == 0) {
      param_1[0x30] = 0;
      (**(code **)(*(int *)param_1[0x1b] + 0x60))(0,1);
    }
  }
  else if ((bool)(char)param_1[0x22] != (cVar5 == '\0')) {
    *(bool *)(param_1 + 0x22) = cVar5 == '\0';
    (**(code **)(*param_1 + 0x44))();
    FUN_004a03d0(param_3,param_4);
    return;
  }
  FUN_004a03d0(param_3,param_4);
  return;
}


