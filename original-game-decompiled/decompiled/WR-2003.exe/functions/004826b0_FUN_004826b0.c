
/* ==== FUN_004826b0 @ 004826b0 ==== 
 * signature: undefined FUN_004826b0(void)
 * body: 004826b0-0048294a
 */

undefined1 __fastcall FUN_004826b0(int *param_1)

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
  
  local_2c = (char  [4])s_ScreenShots_0064050c._4_4_;
  local_30 = (char  [4])s_ScreenShots_0064050c._0_4_;
  local_28._0_4_ = s_ScreenShots_0064050c._8_4_;
  piStack_54 = (int *)0x4826df;
  FUN_00477f20();
  piStack_54 = (int *)&DAT_006403b4;
  piStack_58 = (int *)0x4826ed;
  FUN_00477f50();
  piStack_54 = &local_40;
  puStack_5c = local_3c;
  piStack_60 = (int *)0x482708;
  piStack_58 = param_1 + 0x31;
  (**(code **)(*param_1 + 0xd0))();
  piStack_60 = (int *)&stack0xffffffb8;
  piStack_64 = (int *)0x482716;
  FUN_00478090();
  piStack_60 = (int *)0x48271f;
  FUN_004780a0();
  piStack_60 = (int *)0x482728;
  FUN_004780a0();
  piStack_60 = &local_40;
  piStack_64 = (int *)0x482732;
  FUN_00478450();
  piStack_60 = (int *)0x482740;
  FUN_004780a0();
  piStack_60 = (int *)0x0;
  piStack_64 = (int *)s_FileNumber_00640500;
  FUN_00479ef0(s_ScreenShot_006404f4);
  FUN_0047a470();
  piStack_60 = &local_40;
  piStack_64 = (int *)0x482768;
  FUN_0047b470();
  piStack_60 = (int *)0x48276f;
  iVar2 = FUN_00477620();
  piStack_60 = (int *)0x48277b;
  FUN_004780a0();
  piStack_64 = (int *)&DAT_00638f4c;
  piStack_60 = (int *)(iVar2 + 1);
  piStack_60 = (int *)FUN_004774b0(&local_40);
  piStack_64 = (int *)0x482796;
  FUN_0047b380();
  piStack_60 = (int *)0x48279f;
  FUN_004780a0();
  piStack_60 = (int *)&DAT_006403b4;
  piStack_64 = (int *)0x4827ad;
  FUN_00477f50();
  piStack_60 = (int *)&stack0xffffffb8;
  piStack_64 = param_1 + 0x31;
  (**(code **)(*param_1 + 0xd0))(&local_40);
  FUN_00478090(&stack0xffffffb4);
  FUN_004780a0();
  FUN_004780a0();
  FUN_00478450(&piStack_58);
  FUN_004780a0();
  FUN_00478e90();
  uVar3 = FUN_004774b0(&stack0xffffffb4,s_ScreenShot_04d_tga_006404e0,(int *)(iVar2 + 1));
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_00477f50(&stack0xffffffb8);
  (**(code **)(*param_1 + 0xd0))(&stack0xffffffb4,&stack0xffffffb0,&piStack_58);
  FUN_00478090(&piStack_58);
  FUN_004780a0();
  FUN_004780e0(&piStack_60);
  FUN_004780a0();
  FUN_004780a0();
  FUN_00569dd0(puStack_5c + 6,1);
  piStack_60 = (int *)0x0;
  if (param_1[8] == 0) {
    FUN_00483380(&piStack_64);
  }
  else if (param_1[8] == 1) {
    FUN_00403810(&piStack_64);
  }
  else {
    FUN_004fbce0(0);
  }
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  if (piStack_60 != (int *)0x0) {
    FUN_004019a0();
  }
  piStack_60 = piStack_64;
  if (piStack_64 != (int *)0x0) {
    FUN_004019a0();
    if (piStack_60 != (int *)0x0) {
      uVar1 = FUN_0048a910(&stack0xffffffb8,piStack_60);
      FUN_004fbcc0();
      goto LAB_0048292f;
    }
  }
  FUN_004fbcc0();
  uVar1 = 0;
LAB_0048292f:
  FUN_00569f80();
  FUN_004780a0();
  return uVar1;
}


