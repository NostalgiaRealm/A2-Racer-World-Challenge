
/* ==== FUN_0053ea28 @ 0053ea28 ==== 
 * signature: undefined FUN_0053ea28(void)
 * body: 0053ea28-0053ea2f
 */

char * __fastcall FUN_0053ea28(undefined1 *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  char *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int unaff_EBP;
  
  *param_1 = *param_1;
  if (param_1 != (undefined1 *)0x0) {
    return in_EAX;
  }
  puVar1 = (undefined1 *)
           (CONCAT22((short)((uint)unaff_EBX >> 0x10),
                     CONCAT11((byte)((uint)unaff_EBX >> 8) | (byte)((uint)param_2 >> 8),
                              (char)unaff_EBX + (char)((uint)param_1 >> 8))) + -0x3d7cfd1e);
  *puVar1 = *puVar1;
  iRam45c7f855 = iRam45c7f855 + -1;
  LOCK();
  *in_EAX = *in_EAX + (char)in_EAX;
  UNLOCK();
  *in_EAX = *in_EAX + (char)in_EAX;
  iVar2 = FUN_0053ece0();
  *(int *)(unaff_EBP + -0x14) = iVar2 + -1;
  **(undefined1 **)(unaff_EBP + 0xc) = 0;
  do {
    *(int *)(unaff_EBP + -0x18) = (*(int *)(unaff_EBP + -0x10) + *(int *)(unaff_EBP + -0x14)) / 2;
    uVar4 = *(undefined4 *)(unaff_EBP + 8);
    puVar3 = (undefined4 *)FUN_0053d3f0(*(undefined4 *)(unaff_EBP + -0x18));
    uVar4 = (**(code **)(*(int *)(unaff_EBP + -0x1c) + 0xc))(*puVar3,uVar4);
    uVar4 = FUN_0041c5f0(uVar4);
    *(undefined4 *)(unaff_EBP + -0xc) = uVar4;
    if (*(int *)(unaff_EBP + -0xc) == 0) {
      **(undefined1 **)(unaff_EBP + 0xc) = 1;
    }
    else if (*(int *)(unaff_EBP + -0xc) == *(int *)(unaff_EBP + -8)) {
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x18) + 1;
    }
    else {
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x18) + -1;
    }
  } while ((**(char **)(unaff_EBP + 0xc) == '\0') &&
          (*(int *)(unaff_EBP + -0x10) <= *(int *)(unaff_EBP + -0x14)));
  if (**(char **)(unaff_EBP + 0xc) == '\0') {
    if (*(int *)(unaff_EBP + -0xc) == *(int *)(unaff_EBP + -8)) {
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -0x18) + 1;
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = *(undefined4 *)(unaff_EBP + -0x18);
    }
  }
  else {
    *(undefined4 *)(unaff_EBP + -4) = *(undefined4 *)(unaff_EBP + -0x18);
  }
  return *(char **)(unaff_EBP + -4);
}


