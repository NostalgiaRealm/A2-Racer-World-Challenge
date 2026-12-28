
/* ==== FUN_0048e950 @ 0048e950 ==== 
 * signature: undefined FUN_0048e950(void)
 * body: 0048e950-0048eacb
 */

void __fastcall FUN_0048e950(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_c;
  
  iVar3 = param_1[1];
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      local_c = 0.0;
      if (*(float *)(*(int *)((int)param_1 + 0x19) + iVar4 * 4) <= 0.0) {
        if (((char)param_1[4] == '\0') ||
           (((iVar3 != 4 || (iVar4 < 2)) && ((iVar3 != 2 || (iVar4 < 1)))))) goto LAB_0048ea3c;
LAB_0048eaa7:
        if (*(int *)(*(int *)((int)param_1 + 0x21) + iVar4 * 4) == 0) {
          (**(code **)(**(int **)(*param_1 + 0xc4) + 0x30))(iVar4,1);
          *(undefined4 *)(*(int *)((int)param_1 + 0x21) + iVar4 * 4) = 1;
        }
      }
      else {
        if (*(int *)(*(int *)((int)param_1 + 0x21) + iVar4 * 4) != 0) goto LAB_0048eaa7;
        fVar5 = (float10)(**(code **)(**(int **)(*param_1 + 0xd8 + iVar4 * 4) + 0x10))();
        if (fVar5 <= (float10)0.0) {
          if (-fVar5 < (float10)4.5) goto LAB_0048ea7b;
          local_c = -NAN;
        }
        else {
          if (fVar5 < (float10)4.5) {
LAB_0048ea7b:
            if ((float)param_1[3] != 0.0) goto LAB_0048ea3c;
            goto LAB_0048eaa7;
          }
          local_c = 1.4013e-45;
        }
        iVar3 = 0;
        if (((param_1[1] == 4) && (1 < iVar4)) || ((param_1[1] == 2 && (0 < iVar4)))) {
          iVar3 = 1;
        }
        fVar1 = *(float *)(*(int *)((int)param_1 + 0x19) + iVar4 * 4);
        fVar2 = *(float *)(*param_1 + 0x1ac + iVar3 * 4);
        fVar5 = (float10)(**(code **)(**(int **)(*param_1 + 0xd8 + iVar4 * 4) + 0x1c))();
        local_c = (float)(fVar5 * (float10)(float)param_1[2] * (float10)fVar2 * (float10)fVar1 *
                          (float10)0.5 * (float10)(int)local_c);
LAB_0048ea3c:
        if (*(int *)(*(int *)((int)param_1 + 0x21) + iVar4 * 4) == 1) {
          (**(code **)(**(int **)(*param_1 + 0xc4) + 0x30))(iVar4,0);
          *(undefined4 *)(*(int *)((int)param_1 + 0x21) + iVar4 * 4) = 0;
        }
      }
      *(float *)(*(int *)((int)param_1 + 0x11) + iVar4 * 4) = local_c;
      iVar3 = param_1[1];
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}


