
/* ==== FUN_004f477a @ 004f477a ==== 
 * signature: undefined FUN_004f477a(void)
 * body: 004f477a-004f4a41
 */

void FUN_004f477a(float param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  float10 in_ST0;
  float10 fVar3;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000064;
  float in_stack_00000068;
  int in_stack_0000006c;
  undefined4 *puVar4;
  
  if ((float10)0.0 < in_ST0) {
    fVar3 = (float10)*(float *)(unaff_ESI + 0x68) - (float10)*(float *)((int)in_stack_00000068 + 4);
    *(float *)(unaff_ESI + 0x68) = (float)fVar3;
    if (fVar3 < (float10)0.0) {
      fVar1 = *(float *)(in_stack_0000006c + 0x74);
      in_stack_00000068 = *(float *)(in_stack_0000006c + 0x70);
      in_stack_0000006c = FUN_00559d5a();
      in_stack_0000006c = in_stack_0000006c % 10000;
      *(undefined4 *)(unaff_ESI + 0x60) = *(undefined4 *)(unaff_ESI + 0x6c);
      fVar1 = (fVar1 - in_stack_00000068) * (float)in_stack_0000006c * 0.0001 + in_stack_00000068;
      *(float *)(unaff_ESI + 0x6c) = fVar1 * param_1 + *(float *)(unaff_ESI + 0x6c);
      *(float *)(unaff_ESI + 100) = fVar1;
      *(float *)(unaff_ESI + 0x68) = fVar1;
    }
    fVar3 = (float10)fcos((float10)*(float *)(unaff_ESI + 0x6c));
    fVar3 = fVar3 * (float10)in_stack_00000064;
    FUN_0040e7d0((float)((float10)in_stack_00000024 * fVar3),
                 (float)((float10)in_stack_00000028 * fVar3),
                 (float)((float10)in_stack_0000002c * fVar3));
    fVar3 = (float10)fsin((float10)*(float *)(unaff_ESI + 0x6c));
    fVar3 = fVar3 * (float10)in_stack_00000064;
    FUN_0040e7d0((float)(fVar3 * (float10)in_stack_00000018),
                 (float)((float10)in_stack_0000001c * fVar3),
                 (float)((float10)in_stack_00000020 * fVar3));
    FUN_0040e7d0(in_stack_0000003c + in_stack_00000048,in_stack_00000040 + in_stack_0000004c,
                 in_stack_00000044 + in_stack_00000050);
    fVar3 = (float10)fcos((float10)*(float *)(unaff_ESI + 0x60));
    fVar3 = fVar3 * (float10)in_stack_00000064;
    FUN_0040e7d0((float)((float10)in_stack_00000024 * fVar3),
                 (float)((float10)in_stack_00000028 * fVar3),
                 (float)((float10)in_stack_0000002c * fVar3));
    fVar3 = (float10)fsin((float10)*(float *)(unaff_ESI + 0x60));
    fVar3 = fVar3 * (float10)in_stack_00000064;
    FUN_0040e7d0((float)(fVar3 * (float10)in_stack_00000018),
                 (float)((float10)in_stack_0000001c * fVar3),
                 (float)((float10)in_stack_00000020 * fVar3));
    FUN_0040e7d0(in_stack_00000048 + in_stack_0000003c,in_stack_0000004c + in_stack_00000040,
                 in_stack_00000050 + in_stack_00000044);
    FUN_0040e7d0(in_stack_00000054 - in_stack_00000030,in_stack_00000058 - in_stack_00000034,
                 in_stack_0000005c - in_stack_00000038);
    fVar1 = 1.0 - *(float *)(unaff_ESI + 0x68) / *(float *)(unaff_ESI + 100);
    FUN_0040e7d0(in_stack_00000048 * fVar1,in_stack_0000004c * fVar1,in_stack_00000050 * fVar1);
    FUN_0040e7d0(in_stack_0000003c + in_stack_00000030,in_stack_00000040 + in_stack_00000034,
                 in_stack_00000044 + in_stack_00000038);
    *(float *)(unaff_ESI + 0x44) = in_stack_00000024;
    *(float *)(unaff_ESI + 0x48) = in_stack_00000028;
    *(float *)(unaff_ESI + 0x4c) = in_stack_0000002c;
    return;
  }
  fVar3 = (float10)*(float *)((int)in_stack_00000068 + 4) * (float10)param_1 +
          (float10)*(float *)(unaff_ESI + 0x60);
  *(float *)(unaff_ESI + 0x60) = (float)fVar3;
  fVar3 = (float10)fcos(fVar3);
  fVar3 = fVar3 * (float10)in_stack_00000064;
  FUN_0040e7d0((float)((float10)in_stack_00000024 * fVar3),
               (float)((float10)in_stack_00000028 * fVar3),
               (float)((float10)in_stack_0000002c * fVar3));
  puVar2 = &stack0x00000054;
  fVar3 = (float10)fsin((float10)*(float *)(unaff_ESI + 0x60));
  puVar4 = &stack0x00000048;
  FUN_004096e0(&stack0x0000003c,(float)(fVar3 * (float10)in_stack_00000064),&stack0x00000018,puVar4,
               puVar2);
  puVar2 = (undefined4 *)FUN_00411f00(puVar4,puVar2);
  *(undefined4 *)(unaff_ESI + 0x44) = *puVar2;
  *(undefined4 *)(unaff_ESI + 0x48) = puVar2[1];
  *(undefined4 *)(unaff_ESI + 0x4c) = puVar2[2];
  return;
}


