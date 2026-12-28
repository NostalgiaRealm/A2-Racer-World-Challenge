
/* ==== FUN_00599ac0 @ 00599ac0 ==== 
 * signature: undefined FUN_00599ac0(void)
 * body: 00599ac0-00599d7c
 */

void __fastcall FUN_00599ac0(int param_1)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  undefined1 *puVar4;
  float fVar5;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [12];
  undefined1 local_84 [12];
  undefined1 local_78 [12];
  undefined1 local_6c [36];
  undefined1 local_48 [36];
  undefined1 local_24 [36];
  
  if (*(int *)(param_1 + 0x170) == 2) {
    *(undefined4 *)(param_1 + 0x158) = 0x3f000000;
    *(undefined4 *)(param_1 + 0x154) = 0x3f000000;
    *(undefined4 *)(param_1 + 0x15c) = 0;
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(float *)(param_1 + 0x130) = *(float *)(param_1 + 0x68) * 0.5;
    *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 100) * -0.5;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x74) * 0.5;
    *(float *)(param_1 + 0x140) = *(float *)(param_1 + 0x70) * -0.5;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(float *)(param_1 + 0x138) = *(float *)(param_1 + 0x80) * 0.5;
    *(float *)(param_1 + 0x144) = *(float *)(param_1 + 0x7c) * -0.5;
  }
  else {
    fVar5 = 1.0 / *(float *)(param_1 + 0x90);
    FUN_0057f830(0,local_90);
    FUN_0057f830(1,local_84);
    FUN_0057f830(2,local_78);
    FUN_005ad190(local_90,local_84,local_78);
    puVar4 = local_48;
    FUN_005ad420(local_24,local_6c);
    pfVar1 = (float *)FUN_005ad530(puVar4,fVar5);
    pfVar3 = (float *)(param_1 + 0x130);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar3 = pfVar3 + 1;
    }
    FUN_004fa7b0(*(float *)(param_1 + 0x124) -
                 (*(float *)(param_1 + 0x84) * *(float *)(param_1 + 0x130) +
                 *(float *)(param_1 + 0x138) * *(float *)(param_1 + 0x8c) +
                 *(float *)(param_1 + 0x134) * *(float *)(param_1 + 0x88)),
                 *(float *)(param_1 + 0x128) -
                 (*(float *)(param_1 + 0x144) * *(float *)(param_1 + 0x8c) +
                 *(float *)(param_1 + 0x140) * *(float *)(param_1 + 0x88) +
                 *(float *)(param_1 + 0x13c) * *(float *)(param_1 + 0x84)),
                 *(float *)(param_1 + 300) -
                 (*(float *)(param_1 + 0x150) * *(float *)(param_1 + 0x8c) +
                 *(float *)(param_1 + 0x14c) * *(float *)(param_1 + 0x88) +
                 *(float *)(param_1 + 0x148) * *(float *)(param_1 + 0x84)));
    *(undefined4 *)(param_1 + 0x154) = local_9c;
    *(undefined4 *)(param_1 + 0x158) = local_98;
    *(undefined4 *)(param_1 + 0x15c) = local_94;
  }
  FUN_004fa7b0(*(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x178) +
               *(float *)(param_1 + 100) * *(float *)(param_1 + 0x17c) +
               *(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x180),
               *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x17c) +
               *(float *)(param_1 + 0x6c) * *(float *)(param_1 + 0x178) +
               *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x180),
               *(float *)(param_1 + 0x7c) * *(float *)(param_1 + 0x17c) +
               *(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x178) +
               *(float *)(param_1 + 0x80) * *(float *)(param_1 + 0x180));
  *(float *)(param_1 + 0x188) = local_ac;
  *(float *)(param_1 + 0x18c) = local_a8;
  *(float *)(param_1 + 400) = local_a4;
  *(float *)(param_1 + 0x194) =
       local_ac * *(float *)(param_1 + 0x84) +
       local_a4 * *(float *)(param_1 + 0x8c) +
       local_a8 * *(float *)(param_1 + 0x88) +
       *(float *)(param_1 + 0x184) * *(float *)(param_1 + 0x90);
  *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  return;
}


