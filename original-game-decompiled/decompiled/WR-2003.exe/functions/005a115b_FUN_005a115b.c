
/* ==== FUN_005a115b @ 005a115b ==== 
 * signature: undefined FUN_005a115b(void)
 * body: 005a115b-005a115f
 */

void __fastcall
FUN_005a115b(int param_1,char *param_2,float param_3,float param_4,float param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  float *pfVar1;
  int iVar2;
  int unaff_EBX;
  float *pfVar3;
  undefined1 *puVar4;
  float fVar5;
  
  *(int *)(param_1 + 0xacec) = *(int *)(param_1 + 0xacec) + 1;
  *(char *)(unaff_EBX + -0x75) = *(char *)(unaff_EBX + -0x75) + (char)param_2;
  *param_2 = *param_2 + -0x17;
  if (*param_2 == '\0') {
    *(undefined4 *)(unaff_EBX + 0x158) = 0x3f000000;
    *(undefined4 *)(unaff_EBX + 0x154) = 0x3f000000;
    *(undefined4 *)(unaff_EBX + 0x15c) = 0;
    *(float *)(unaff_EBX + 0x130) = *(float *)(unaff_EBX + 0x68) * 0.5;
    *(float *)(unaff_EBX + 0x13c) = *(float *)(unaff_EBX + 100) * -0.5;
    *(undefined4 *)(unaff_EBX + 0x148) = 0;
    *(float *)(unaff_EBX + 0x134) = *(float *)(unaff_EBX + 0x74) * 0.5;
    *(float *)(unaff_EBX + 0x140) = *(float *)(unaff_EBX + 0x70) * -0.5;
    *(undefined4 *)(unaff_EBX + 0x14c) = 0;
    *(float *)(unaff_EBX + 0x138) = *(float *)(unaff_EBX + 0x80) * 0.5;
    *(float *)(unaff_EBX + 0x144) = *(float *)(unaff_EBX + 0x7c) * -0.5;
    *(undefined4 *)(unaff_EBX + 0x150) = 0;
  }
  else {
    fVar5 = 1.0 / *(float *)(unaff_EBX + 0x90);
    FUN_00585580(0,&stack0x00000020);
    FUN_00585580(1,&stack0x0000002c);
    FUN_00585580(2,&stack0x00000038);
    FUN_005b4c00(&stack0x00000020,&stack0x0000002c,&stack0x00000038);
    puVar4 = &stack0x00000068;
    FUN_005b4ea0(&stack0x0000008c,&stack0x00000044);
    pfVar1 = (float *)FUN_005b4fb0(puVar4,fVar5);
    pfVar3 = (float *)(unaff_EBX + 0x130);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar3 = pfVar3 + 1;
    }
    FUN_0040e7d0(*(float *)(unaff_EBX + 0x124) -
                 (*(float *)(unaff_EBX + 0x84) * *(float *)(unaff_EBX + 0x130) +
                 *(float *)(unaff_EBX + 0x134) * *(float *)(unaff_EBX + 0x88) +
                 *(float *)(unaff_EBX + 0x138) * *(float *)(unaff_EBX + 0x8c)),
                 *(float *)(unaff_EBX + 0x128) -
                 (*(float *)(unaff_EBX + 0x140) * *(float *)(unaff_EBX + 0x88) +
                 *(float *)(unaff_EBX + 0x144) * *(float *)(unaff_EBX + 0x8c) +
                 *(float *)(unaff_EBX + 0x13c) * *(float *)(unaff_EBX + 0x84)),
                 *(float *)(unaff_EBX + 300) -
                 (*(float *)(unaff_EBX + 0x14c) * *(float *)(unaff_EBX + 0x88) +
                 *(float *)(unaff_EBX + 0x150) * *(float *)(unaff_EBX + 0x8c) +
                 *(float *)(unaff_EBX + 0x148) * *(float *)(unaff_EBX + 0x84)));
    *(undefined4 *)(unaff_EBX + 0x154) = param_7;
    *(undefined4 *)(unaff_EBX + 0x158) = param_8;
    *(undefined4 *)(unaff_EBX + 0x15c) = param_9;
  }
  FUN_0040e7d0(*(float *)(unaff_EBX + 0x60) * *(float *)(unaff_EBX + 0x178) +
               *(float *)(unaff_EBX + 0x68) * *(float *)(unaff_EBX + 0x180) +
               *(float *)(unaff_EBX + 100) * *(float *)(unaff_EBX + 0x17c),
               *(float *)(unaff_EBX + 0x74) * *(float *)(unaff_EBX + 0x180) +
               *(float *)(unaff_EBX + 0x6c) * *(float *)(unaff_EBX + 0x178) +
               *(float *)(unaff_EBX + 0x70) * *(float *)(unaff_EBX + 0x17c),
               *(float *)(unaff_EBX + 0x80) * *(float *)(unaff_EBX + 0x180) +
               *(float *)(unaff_EBX + 0x78) * *(float *)(unaff_EBX + 0x178) +
               *(float *)(unaff_EBX + 0x7c) * *(float *)(unaff_EBX + 0x17c));
  *(float *)(unaff_EBX + 0x188) = param_3;
  *(float *)(unaff_EBX + 0x18c) = param_4;
  *(float *)(unaff_EBX + 400) = param_5;
  *(float *)(unaff_EBX + 0x194) =
       param_3 * *(float *)(unaff_EBX + 0x84) +
       param_5 * *(float *)(unaff_EBX + 0x8c) +
       param_4 * *(float *)(unaff_EBX + 0x88) +
       *(float *)(unaff_EBX + 0x184) * *(float *)(unaff_EBX + 0x90);
  *(int *)(unaff_EBX + 0xf0) = *(int *)(unaff_EBX + 0xf0) + 1;
  return;
}


