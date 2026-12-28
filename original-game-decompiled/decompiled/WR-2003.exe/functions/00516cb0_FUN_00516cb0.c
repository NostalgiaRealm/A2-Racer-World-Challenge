
/* ==== FUN_00516cb0 @ 00516cb0 ==== 
 * signature: undefined FUN_00516cb0(void)
 * body: 00516cb0-00516db9
 */

int __thiscall FUN_00516cb0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_4;
  
  puVar3 = param_2;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  local_4 = param_1;
  piVar4 = (int *)FUN_0048b9d0(&local_4,param_2);
  FUN_004774b0(&param_2,s__s__d_0064ab24,*piVar4 + 6,uVar1);
  FUN_004780a0();
  FUN_00479ef0(DAT_00666310 + 6);
  iVar5 = FUN_00423d90(0xb8);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    fVar6 = (float10)FUN_0047b000(s_waveperiodY_0064ab04,0x40400000);
    fVar9 = (float)fVar6;
    fVar6 = (float10)FUN_0047b000(s_waveperiodX_0064aaf8,0x40400000);
    fVar8 = (float)fVar6;
    fVar6 = (float10)FUN_0047b000(s_wavetime_0064ab18,0x40a00000);
    fVar7 = (float)fVar6;
    fVar6 = (float10)FUN_0047b000(s_waveamp_0064ab10,0x40a00000);
    iVar5 = FUN_00516dc0(&param_2,param_1,(float)fVar6,fVar7,fVar8,fVar9);
  }
  FUN_004a07e0(puVar3,*(undefined4 *)(iVar5 + 0x30));
  FUN_004a26f0(puVar3,1);
  FUN_004780a0();
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar3)(1);
  }
  return iVar5;
}


