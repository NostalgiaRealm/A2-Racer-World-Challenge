
/* ==== FUN_00480630 @ 00480630 ==== 
 * signature: undefined FUN_00480630(void)
 * body: 00480630-004808ca
 */

undefined1 __fastcall FUN_00480630(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piStack_64;
  int *piStack_60;
  undefined1 *puStack_5c;
  int *piStack_58;
  int *piStack_54;
  int local_40;
  undefined1 local_3c [12];
  char local_30 [4];
  char local_2c [4];
  char local_28 [40];
  
  local_2c = (char  [4])s_ScreenShots_0063220c._4_4_;
  local_30 = (char  [4])s_ScreenShots_0063220c._0_4_;
  local_28._0_4_ = s_ScreenShots_0063220c._8_4_;
  piStack_54 = (int *)0x48065f;
  FUN_00475cf0();
  piStack_54 = (int *)&DAT_006320c0;
  piStack_58 = (int *)0x48066d;
  FUN_00475d20();
  piStack_54 = &local_40;
  puStack_5c = local_3c;
  piStack_60 = (int *)0x480688;
  piStack_58 = param_1 + 0x31;
  (**(code **)(*param_1 + 0xd0))();
  piStack_60 = (int *)&stack0xffffffb8;
  piStack_64 = (int *)0x480696;
  FUN_00475e60();
  piStack_60 = (int *)0x48069f;
  FUN_00475e70();
  piStack_60 = (int *)0x4806a8;
  FUN_00475e70();
  piStack_60 = &local_40;
  piStack_64 = (int *)0x4806b2;
  FUN_00476210();
  piStack_60 = (int *)0x4806c0;
  FUN_00475e70();
  piStack_60 = (int *)0x0;
  piStack_64 = (int *)s_FileNumber_00632200;
  FUN_00477bd0(s_ScreenShot_006321f4);
  FUN_00478130();
  piStack_60 = &local_40;
  piStack_64 = (int *)0x4806e8;
  FUN_00479110();
  piStack_60 = (int *)0x4806ef;
  iVar2 = FUN_00475480();
  piStack_60 = (int *)0x4806fb;
  FUN_00475e70();
  piStack_64 = (int *)&DAT_0062af4c;
  piStack_60 = (int *)(iVar2 + 1);
  piStack_60 = (int *)FUN_00475330(&local_40);
  piStack_64 = (int *)0x480716;
  FUN_00479020();
  piStack_60 = (int *)0x48071f;
  FUN_00475e70();
  piStack_60 = (int *)&DAT_006320c0;
  piStack_64 = (int *)0x48072d;
  FUN_00475d20();
  piStack_60 = (int *)&stack0xffffffb8;
  piStack_64 = param_1 + 0x31;
  (**(code **)(*param_1 + 0xd0))(&local_40);
  FUN_00475e60(&stack0xffffffb4);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00476210(&piStack_58);
  FUN_00475e70();
  FUN_00476b90();
  uVar3 = FUN_00475330(&stack0xffffffb4,s_ScreenShot_04d_tga_006321e0,(int *)(iVar2 + 1));
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  FUN_00475d20(&stack0xffffffb8);
  (**(code **)(*param_1 + 0xd0))(&stack0xffffffb4,&stack0xffffffb0,&piStack_58);
  FUN_00475e60(&piStack_58);
  FUN_00475e70();
  FUN_00475eb0(&piStack_60);
  FUN_00475e70();
  FUN_00475e70();
  FUN_005644b0(puStack_5c + 6,1);
  piStack_60 = (int *)0x0;
  if (param_1[8] == 0) {
    FUN_004812e0(&piStack_64);
  }
  else if (param_1[8] == 1) {
    FUN_004037e0(&piStack_64);
  }
  else {
    FUN_004bf0d0(0);
  }
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  if (piStack_60 != (int *)0x0) {
    FUN_00401960();
  }
  piStack_60 = piStack_64;
  if (piStack_64 != (int *)0x0) {
    FUN_00401960();
    if (piStack_60 != (int *)0x0) {
      uVar1 = FUN_004888a0(&stack0xffffffb8,piStack_60);
      FUN_0048ba30();
      goto LAB_004808af;
    }
  }
  FUN_0048ba30();
  uVar1 = 0;
LAB_004808af:
  FUN_00564640();
  FUN_00475e70();
  return uVar1;
}


