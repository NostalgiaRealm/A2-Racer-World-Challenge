
/* ==== FUN_00492f30 @ 00492f30 ==== 
 * signature: undefined FUN_00492f30(void)
 * body: 00492f30-0049312d
 */

void __fastcall FUN_00492f30(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float10 fVar4;
  undefined4 local_4;
  
  cVar3 = (*(int *)(param_1 + 0x1b8) == 4) + '\x01';
  fVar4 = (float10)FUN_00492e40(0);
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
    fVar4 = (float10)FUN_00492da0(fVar1,0);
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
  fVar4 = (float10)FUN_00492e40(cVar3);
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
    fVar4 = (float10)FUN_00492da0(fVar1,cVar3);
    *(float *)(param_1 + 0x1dc) = (float)fVar4;
    if (*(int *)(param_1 + 0x1b8) == 4) {
      (**(code **)(**(int **)(param_1 + 0xe0) + 0x3c))((float)fVar4);
      (**(code **)(**(int **)(param_1 + 0xe4) + 0x3c))(*(undefined4 *)(param_1 + 0x1dc));
      (**(code **)(**(int **)(param_1 + 0xe0) + 0x40))();
      (**(code **)(**(int **)(param_1 + 0xe4) + 0x40))();
      return;
    }
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x3c))((float)fVar4);
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x40))();
  }
  return;
}


