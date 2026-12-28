
/* ==== FUN_0040eae0 @ 0040eae0 ==== 
 * signature: undefined FUN_0040eae0(void)
 * body: 0040eae0-0040edd3
 */

void __thiscall FUN_0040eae0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      *(undefined4 *)(param_1 + 0x34) = 2;
    }
    else {
      fVar1 = *param_2;
      bVar4 = true;
      if (*(float *)(param_1 + 0x20) != -1.0) {
        if (*(float *)(param_1 + 0x24) == -1.0) {
          *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
          *(float *)(param_1 + 0x24) = fVar1 + *(float *)(param_1 + 0x20);
        }
        else if (fVar1 <= *(float *)(param_1 + 0x24)) {
          if (*(float *)(param_1 + 0x20) <= 0.0) {
            *(undefined4 *)(param_1 + 0x28) = 0;
          }
          else {
            *(float *)(param_1 + 0x28) =
                 (*(float *)(param_1 + 0x24) - fVar1) / *(float *)(param_1 + 0x20);
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x28) = 0;
          bVar4 = false;
        }
      }
      *(bool *)(param_1 + 0x2c) = bVar4;
      if (bVar4) {
        fVar1 = *(float *)(param_1 + 0x28);
        FUN_0050fda0(*(int *)(param_1 + 0x18) + 0x78);
        FUN_00557a60(((float)(*(int *)(param_1 + 0x30) + 1) - fVar1) * 0.25);
        if (local_c != 0) {
          FUN_00401e50();
          (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
          return;
        }
      }
      else {
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x24) = 0xbf800000;
        *(undefined1 *)(param_1 + 0x2c) = 1;
        iVar3 = *(int *)(param_1 + 0x30);
        if (iVar3 == 1) {
          if (DAT_00665798 == 0) {
            FUN_004af9f0();
          }
          FUN_004b0fa0(PTR_s_CountDownShort_00638c7c);
          (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
          return;
        }
        if (iVar3 == 2) {
          if (DAT_00665798 == 0) {
            FUN_004af9f0();
          }
          FUN_004b0fa0(PTR_s_CountDownShort_00638c7c);
          (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
          return;
        }
        if (iVar3 == 3) {
          *(undefined1 *)(param_1 + 0x1c) = 0;
          if (DAT_00665798 == 0) {
            FUN_004af9f0();
          }
          FUN_004b0fa0(PTR_s_CountDownLong_00638c78);
          *(undefined4 *)(param_1 + 0x34) = 1;
          (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
          return;
        }
      }
    }
  }
  else if (*(int *)(param_1 + 0x34) == 1) {
    fVar1 = *param_2;
    bVar4 = true;
    if (*(float *)(param_1 + 0x20) != -1.0) {
      if (*(float *)(param_1 + 0x24) == -1.0) {
        *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
        *(float *)(param_1 + 0x24) = fVar1 + *(float *)(param_1 + 0x20);
      }
      else if (fVar1 <= *(float *)(param_1 + 0x24)) {
        if (*(float *)(param_1 + 0x20) <= 0.0) {
          *(undefined4 *)(param_1 + 0x28) = 0;
        }
        else {
          *(float *)(param_1 + 0x28) =
               (*(float *)(param_1 + 0x24) - fVar1) / *(float *)(param_1 + 0x20);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x28) = 0;
        bVar4 = false;
      }
    }
    *(bool *)(param_1 + 0x2c) = bVar4;
    if (!bVar4) {
      FUN_0050fda0(*(int *)(param_1 + 0x18) + 0x78);
      FUN_00557b90(0);
      if (local_10 != 0) {
        FUN_00401e50();
      }
      FUN_0040ee00(2);
      (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
      return;
    }
    fVar2 = *(float *)(param_1 + 0x28);
    FUN_0050fda0(*(int *)(param_1 + 0x18) + 0x78);
    FUN_00557a60(((float)(*(int *)(param_1 + 0x30) + 1) - fVar2) * 0.25);
    if (fVar1 != 0.0) {
      FUN_00401e50();
      (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
      return;
    }
  }
  (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
  return;
}


