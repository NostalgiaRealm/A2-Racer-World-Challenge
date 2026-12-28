
/* ==== FUN_00511e60 @ 00511e60 ==== 
 * signature: undefined FUN_00511e60(void)
 * body: 00511e60-00511f66
 */

int __thiscall FUN_00511e60(int param_1,undefined4 *param_2)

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
  piVar4 = (int *)FUN_00489760(&local_4,param_2);
  FUN_00475330(&param_2,s__s__d_0063c5c8,*piVar4 + 6,uVar1);
  FUN_00475e70();
  FUN_00477bd0(DAT_00657d9c + 6);
  iVar5 = thunk_FUN_00479a60(0xb8);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    fVar6 = (float10)FUN_00478ca0(s_waveperiodY_0063c5a8,0x40400000);
    fVar9 = (float)fVar6;
    fVar6 = (float10)FUN_00478ca0(s_waveperiodX_0063c59c,0x40400000);
    fVar8 = (float)fVar6;
    fVar6 = (float10)FUN_00478ca0(s_wavetime_0063c5bc,0x40a00000);
    fVar7 = (float)fVar6;
    fVar6 = (float10)FUN_00478ca0(s_waveamp_0063c5b4,0x40a00000);
    iVar5 = FUN_00511f70(&param_2,param_1,(float)fVar6,fVar7,fVar8,fVar9);
  }
  FUN_0049e4c0(puVar3,*(undefined4 *)(iVar5 + 0x30));
  FUN_004a02a0(puVar3,1);
  FUN_00475e70();
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar3)(1);
  }
  return iVar5;
}


