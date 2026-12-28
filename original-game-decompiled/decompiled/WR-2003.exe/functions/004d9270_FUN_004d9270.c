
/* ==== FUN_004d9270 @ 004d9270 ==== 
 * signature: undefined FUN_004d9270(void)
 * body: 004d9270-004d9328
 */

void __thiscall FUN_004d9270(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (DAT_006645ec == 0) {
    iVar1 = FUN_00423d90(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  iVar1 = param_2;
  FUN_004774b0(local_8,s__s__d_ini_00643248,*(int *)(param_2 + 0xc) + 6,
               *(undefined4 *)(param_2 + 0x54));
  FUN_00477f50(s_vehicle_00643908);
  uVar2 = FUN_00482570(local_4,local_8,&param_2);
  uVar2 = FUN_00478970(uVar2);
  FUN_004780a0();
  FUN_004780a0();
  (**(code **)(**(int **)(param_1 + 0x240) + 4))(uVar2,*(undefined4 *)(iVar1 + 0x58));
  FUN_004780a0();
  return;
}


