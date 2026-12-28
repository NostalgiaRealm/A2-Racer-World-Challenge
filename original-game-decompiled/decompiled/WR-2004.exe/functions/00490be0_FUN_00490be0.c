
/* ==== FUN_00490be0 @ 00490be0 ==== 
 * signature: undefined FUN_00490be0(void)
 * body: 00490be0-00490ddd
 */

void __fastcall FUN_00490be0(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float10 fVar4;
  undefined4 local_4;
  
  cVar3 = (*(int *)(param_1 + 0x1b8) == 4) + '\x01';
  fVar4 = (float10)FUN_00490af0(0);
  fVar1 = (float)fVar4;
  fVar2 = *(float *)(param_1 + 0x1d0);
  if (fVar1 <= fVar2) {
    local_4 = 0;
    if (0.01 <= fVar2 - fVar1) {
      local_4 = -1;
    }
  }
  else if (0.01 <= fVar1 - fVar2) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  if ((float)local_4 != 0.0) {
    *(float *)(param_1 + 0x1d0) = fVar1;
    fVar4 = (float10)FUN_00490a50(fVar1,0);
    *(float *)(param_1 + 0x1d4) = (float)fVar4;
    if (*(int *)(param_1 + 0x1b8) == 4) {
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x3c))();
      (**(code **)(**(int **)(param_1 + 0xdc) + 0x3c))(*(undefined4 *)(param_1 + 0x1d4));
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x40))();
      (**(code **)(**(int **)(param_1 + 0xdc) + 0x40))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x3c))((float)fVar4);
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x40))();
    }
  }
  fVar4 = (float10)FUN_00490af0(cVar3);
  fVar1 = (float)fVar4;
  fVar2 = *(float *)(param_1 + 0x1d8);
  if (fVar1 <= fVar2) {
    local_4 = 0;
    if (0.01 <= fVar2 - fVar1) {
      local_4 = -1;
    }
  }
  else if (0.01 <= fVar1 - fVar2) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  if ((float)local_4 != 0.0) {
    *(float *)(param_1 + 0x1d8) = fVar1;
    fVar4 = (float10)FUN_00490a50(fVar1,cVar3);
    *(float *)(param_1 + 0x1dc) = (float)fVar4;
    if (*(int *)(param_1 + 0x1b8) == 4) {
      (**(code **)(**(int **)(param_1 + 0xe0) + 0x3c))();
      (**(code **)(**(int **)(param_1 + 0xe4) + 0x3c))(*(undefined4 *)(param_1 + 0x1dc));
      (**(code **)(**(int **)(param_1 + 0xe0) + 0x40))();
                    /* WARNING: Could not recover jumptable at 0x00490db8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0xe4) + 0x40))();
      return;
    }
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x3c))((float)fVar4);
                    /* WARNING: Could not recover jumptable at 0x00490dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x40))();
    return;
  }
  return;
}


