
/* ==== FUN_004be5e3 @ 004be5e3 ==== 
 * signature: undefined FUN_004be5e3(void)
 * body: 004be5e3-004be5ef
 */

int __thiscall FUN_004be5e3(undefined4 param_1)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int in_EAX;
  short *psVar5;
  int iVar6;
  float *unaff_EBP;
  int iVar7;
  short *psVar8;
  undefined4 *unaff_ESI;
  int iVar9;
  int iVar10;
  char in_SF;
  char in_OF;
  int iStack00000010;
  int iStack00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int iStack0000002c;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  float *in_stack_00000068;
  float *in_stack_0000006c;
  undefined1 *in_stack_00000070;
  float *in_stack_00000074;
  float in_stack_00000078;
  
  *unaff_ESI = param_1;
  if (in_OF != in_SF) {
    while (in_stack_0000001c = in_stack_0000001c + 1, in_stack_0000001c < 2) {
      iStack0000002c =
           (int)(in_stack_0000001c + (uint)*(ushort *)(in_stack_00000018 + 0xc) * 10 +
                in_stack_00000020) % (int)(uint)*(ushort *)(in_stack_00000018 + 0xc);
      iVar9 = *(int *)(*(int *)(in_stack_00000018 + 8) + iStack0000002c * 4);
      iStack00000014 = iVar9;
      if (*(short *)(iVar9 + 0x2c) == 0) {
        iVar9 = *(int *)(iVar9 + 0x5c);
        if (iVar9 != 0) {
          in_stack_0000003c = *in_stack_00000068;
          iVar10 = *(int *)(*(int *)(in_stack_00000018 + 8) + iStack0000002c * 4);
          in_stack_00000040 = in_stack_00000068[1];
          in_stack_00000044 = in_stack_00000068[2];
          if (*(int *)(in_stack_00000018 + 0x20) < -2) {
            FUN_0040e7d0(in_stack_0000003c - *(float *)(iVar10 + 8),
                         in_stack_00000040 - *(float *)(iVar10 + 0xc),
                         in_stack_00000044 - *(float *)(iVar10 + 0x10));
            in_stack_0000003c = in_stack_00000048;
            in_stack_00000040 = in_stack_0000004c;
            in_stack_00000044 = in_stack_00000050;
          }
          cVar2 = FUN_004c24a0(&stack0x0000003c);
          if (cVar2 != '\0') {
            FUN_004c2340(&stack0x0000003c,&DAT_006671f8);
            FUN_004be5f0(&stack0x00000054);
            iVar10 = 961000000;
            iStack00000014 = -1;
            iStack00000010 = 0;
            if (*(ushort *)(iVar9 + 0xc) != 0) {
              psVar5 = *(short **)(iVar9 + 8);
              psVar8 = psVar5;
              do {
                iVar4 = (psVar8[2] - in_stack_0000005c) * (psVar8[2] - in_stack_0000005c) +
                        (psVar8[1] - in_stack_00000058) * (psVar8[1] - in_stack_00000058) +
                        (*psVar8 - in_stack_00000054) * (*psVar8 - in_stack_00000054);
                if (iVar4 < iVar10) {
                  iStack00000014 = iStack00000010;
                  iVar10 = iVar4;
                }
                iStack00000010 = iStack00000010 + 1;
                psVar8 = psVar8 + 5;
              } while (iStack00000010 < (int)(uint)*(ushort *)(iVar9 + 0xc));
              unaff_EBP = in_stack_00000074;
              if ((iStack00000014 != -1) && (fVar1 = (float)iVar10, fVar1 < in_stack_00000078)) {
                iVar10 = iStack00000014 * 10;
                *in_stack_0000006c = (float)*(byte *)(psVar5 + iStack00000014 * 5 + 3) * 0.003921569
                ;
                in_stack_0000006c[1] = (float)*(byte *)(iVar10 + 7 + (int)psVar5) * 0.003921569;
                in_stack_0000006c[2] =
                     (float)*(byte *)(psVar5 + iStack00000014 * 5 + 4) * 0.003921569;
                psVar5 = (short *)(iVar10 + *(int *)(iVar9 + 8));
                *in_stack_00000074 = (float)(int)*psVar5;
                in_stack_00000074[1] = (float)(int)psVar5[1];
                in_stack_00000074[2] = (float)(int)psVar5[2];
                *in_stack_00000070 = *(undefined1 *)(iVar10 + 9 + *(int *)(iVar9 + 8));
                in_stack_00000078 = fVar1;
                if (*(int *)(in_stack_00000018 + 0x20) < -2) {
                  iVar9 = *(int *)(*(int *)(in_stack_00000018 + 8) + iStack0000002c * 4);
                  *in_stack_00000074 = *(float *)(iVar9 + 8) + *in_stack_00000074;
                  in_stack_00000074[1] = *(float *)(iVar9 + 0xc) + in_stack_00000074[1];
                  in_stack_00000074[2] = *(float *)(iVar9 + 0x10) + in_stack_00000074[2];
                }
              }
            }
          }
        }
      }
      else {
        iStack00000010 = 0;
        if (*(short *)(iVar9 + 0x2c) != 0) {
          do {
            cVar2 = FUN_00480d40(in_stack_00000068,0x41a00000);
            if ((cVar2 != '\0') &&
               (iVar10 = *(int *)(*(int *)(*(int *)(iVar9 + 0x28) + iStack00000010 * 4) + 0xc),
               iVar10 != 0)) {
              iVar10 = *(int *)(iVar10 + 0xec);
              if (*(int *)(iVar10 + 0x24) != 0) {
                iVar4 = *(int *)(iVar10 + 0x1c);
                iVar6 = -1;
                iVar7 = 0;
                if (*(ushort *)(iVar10 + 8) != 0) {
                  pfVar3 = (float *)(iVar4 + 8);
                  do {
                    fVar1 = (pfVar3[-2] - *in_stack_00000068) * (pfVar3[-2] - *in_stack_00000068) +
                            (pfVar3[-1] - in_stack_00000068[1]) *
                            (pfVar3[-1] - in_stack_00000068[1]) +
                            (*pfVar3 - in_stack_00000068[2]) * (*pfVar3 - in_stack_00000068[2]);
                    if (fVar1 < in_stack_00000078) {
                      iVar6 = iVar7;
                      in_stack_00000078 = fVar1;
                    }
                    iVar7 = iVar7 + 1;
                    pfVar3 = pfVar3 + 3;
                  } while (iVar7 < (int)(uint)*(ushort *)(iVar10 + 8));
                  iVar9 = iStack00000014;
                  if (iVar6 != -1) {
                    pfVar3 = (float *)(iVar6 * 0x10 + *(int *)(iVar10 + 0x24));
                    *in_stack_0000006c = *pfVar3;
                    in_stack_0000006c[1] = pfVar3[1];
                    in_stack_0000006c[2] = pfVar3[2];
                    in_stack_0000006c[3] = pfVar3[3];
                    *in_stack_00000070 = 0;
                    pfVar3 = (float *)(iVar4 + iVar6 * 0xc);
                    *unaff_EBP = *pfVar3;
                    unaff_EBP[1] = pfVar3[1];
                    unaff_EBP[2] = pfVar3[2];
                  }
                }
              }
            }
            iStack00000010 = iStack00000010 + 1;
          } while (iStack00000010 < (int)(uint)*(ushort *)(iVar9 + 0x2c));
        }
      }
    }
    return in_stack_00000020;
  }
  return in_EAX;
}


