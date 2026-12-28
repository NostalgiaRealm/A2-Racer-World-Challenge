
/* ==== FUN_0040e8c0 @ 0040e8c0 ==== 
 * signature: undefined FUN_0040e8c0(void)
 * body: 0040e8c0-0040ebbf
 */

void __thiscall FUN_0040e8c0(int param_1,float *param_2)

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
      goto LAB_0040ebae;
    }
    fVar1 = *param_2;
    bVar4 = true;
    if (*(float *)(param_1 + 0x20) != -1.0) {
      if (*(float *)(param_1 + 0x24) == -1.0) {
        *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
        *(float *)(param_1 + 0x24) = fVar1 + *(float *)(param_1 + 0x20);
      }
      else {
        if (fVar1 <= *(float *)(param_1 + 0x24)) {
          if (0.0 < *(float *)(param_1 + 0x20)) {
            *(float *)(param_1 + 0x28) =
                 (*(float *)(param_1 + 0x24) - fVar1) / *(float *)(param_1 + 0x20);
            goto LAB_0040ea54;
          }
        }
        else {
          bVar4 = false;
        }
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
    }
LAB_0040ea54:
    *(bool *)(param_1 + 0x2c) = bVar4;
    if (bVar4) {
      fVar1 = *(float *)(param_1 + 0x28);
      FUN_004bf620(*(int *)(param_1 + 0x18) + 0x78);
      FUN_00552040(((float)(*(int *)(param_1 + 0x30) + 1) - fVar1) * 0.25);
      if (local_c != 0) {
        FUN_00401e10();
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
        if (DAT_0065724c == 0) {
          FUN_004acff0();
        }
        FUN_004ae3b0(PTR_s_CountDownShort_0062ac7c);
        (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
        return;
      }
      if (iVar3 == 2) {
        if (DAT_0065724c == 0) {
          FUN_004acff0();
        }
        FUN_004ae3b0(PTR_s_CountDownShort_0062ac7c);
        (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
        return;
      }
      if (iVar3 == 3) {
        *(undefined1 *)(param_1 + 0x1c) = 0;
        if (DAT_0065724c == 0) {
          FUN_004acff0();
        }
        FUN_004ae3b0(PTR_s_CountDownLong_0062ac78);
        *(undefined4 *)(param_1 + 0x34) = 1;
        (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
        return;
      }
    }
    goto LAB_0040ebae;
  }
  if (*(int *)(param_1 + 0x34) != 1) goto LAB_0040ebae;
  fVar1 = *param_2;
  bVar4 = true;
  if (*(float *)(param_1 + 0x20) != -1.0) {
    if (*(float *)(param_1 + 0x24) == -1.0) {
      *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
      *(float *)(param_1 + 0x24) = fVar1 + *(float *)(param_1 + 0x20);
    }
    else {
      if (fVar1 <= *(float *)(param_1 + 0x24)) {
        if (0.0 < *(float *)(param_1 + 0x20)) {
          *(float *)(param_1 + 0x28) =
               (*(float *)(param_1 + 0x24) - fVar1) / *(float *)(param_1 + 0x20);
          goto LAB_0040e92d;
        }
      }
      else {
        bVar4 = false;
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
  }
LAB_0040e92d:
  *(bool *)(param_1 + 0x2c) = bVar4;
  if (!bVar4) {
    FUN_004bf620(*(int *)(param_1 + 0x18) + 0x78);
    FUN_00552170(0);
    if (local_10 != 0) {
      FUN_00401e10();
    }
    FUN_0040ebe0(2);
    (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
    return;
  }
  fVar2 = *(float *)(param_1 + 0x28);
  FUN_004bf620(*(int *)(param_1 + 0x18) + 0x78);
  FUN_00552040(((float)(*(int *)(param_1 + 0x30) + 1) - fVar2) * 0.25);
  if (fVar1 != 0.0) {
    FUN_00401e10();
    (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
    return;
  }
LAB_0040ebae:
  (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_2);
  return;
}


