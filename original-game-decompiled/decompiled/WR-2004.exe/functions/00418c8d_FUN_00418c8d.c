
/* ==== FUN_00418c8d @ 00418c8d ==== 
 * signature: undefined FUN_00418c8d(void)
 * body: 00418c8d-00418c8f
 */

void __fastcall FUN_00418c8d(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int in_EAX;
  char cVar2;
  int unaff_EBX;
  ushort in_ES;
  bool in_CF;
  uint uVar3;
  
  if (!in_CF) {
    cVar2 = (char)((uint)unaff_EBX >> 8);
    *(char *)(unaff_EBX + -0x74) = *(char *)(unaff_EBX + -0x74) + cVar2;
    *(char *)(param_2 + -0x74) = *(char *)(param_2 + -0x74) + (char)((uint)param_2 >> 8);
    *(char *)(unaff_EBX + -0x74) = *(char *)(unaff_EBX + -0x74) + cVar2;
    *(char *)(unaff_EBX + -0x74) = *(char *)(unaff_EBX + -0x74) + cVar2;
    *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + (char)param_2;
    FUN_00418d90(0);
    return;
  }
  uVar3 = (uint)in_ES;
  pcVar1 = (char *)(unaff_EBX + -0x3f7afb3c);
  *pcVar1 = *pcVar1 + (char)in_EAX;
  if (*pcVar1 != '\0') {
    DAT_006560b8 = FUN_00476280();
    FUN_004762c0(uVar3);
    return;
  }
  DAT_006560b8 = 0;
  FUN_004762c0(uVar3);
  return;
}


