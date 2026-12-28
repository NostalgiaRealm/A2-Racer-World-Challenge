
/* ==== FUN_004122d6 @ 004122d6 ==== 
 * signature: undefined FUN_004122d6(void)
 * body: 004122d6-004122d7
 */

/* WARNING: Instruction at (ram,0x00412308) overlaps instruction at (ram,0x00412305)
    */

void __fastcall FUN_004122d6(int param_1,char *param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  byte *pbVar3;
  
  out(0x21,(byte)in_EAX);
  pbVar3 = (byte *)(param_1 + 1);
  *param_2 = *param_2 + (char)pbVar3;
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX & *pbVar3 & *pbVar3) +
                   -0x6f6f6f70);
  *pcVar1 = *pcVar1 + (char)param_2;
  uVar2 = FUN_005587e1(*(undefined4 *)(param_1 + 0x62),0,&CDaviCameraProperty::RTTI_Type_Descriptor,
                       &CDaviCameraPropertyDynamic::RTTI_Type_Descriptor,0);
  FUN_00550250(uVar2);
  return;
}


