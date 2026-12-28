
/* ==== FUN_004960d0 @ 004960d0 ==== 
 * signature: undefined FUN_004960d0(void)
 * body: 004960d0-004961a5
 */

undefined4 FUN_004960d0(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_00656fcc != DAT_00656fc8) {
    DAT_00656fcc = DAT_00656fcc + 1;
    return 1;
  }
  puVar1 = (undefined4 *)(param_2 + 0x3c);
  (**(code **)(*DAT_00656fd0 + 0xc))(DAT_00656fd0,param_1 + 4,puVar1,0);
  *(undefined4 *)(param_2 + 0x44) = 0x2c;
  (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1,(undefined4 *)(param_2 + 0x44));
  (*(code *)**(undefined4 **)*puVar1)((undefined4 *)*puVar1,&DAT_00613eb8,param_2 + 0x40);
  uVar2 = *(uint *)(param_1 + 0x24) & 0xff;
  if (uVar2 == 2) {
    *(undefined4 *)(param_2 + 0x70) = 1;
  }
  else {
    if (uVar2 == 3) {
      *(undefined4 *)(param_2 + 0x70) = 0;
      return 0;
    }
    if (uVar2 == 4) {
      switch(*(uint *)(param_1 + 0x24) & 0xff00) {
      case 1:
      case 2:
      case 3:
      case 5:
      case 7:
        *(undefined4 *)(param_2 + 0x70) = 3;
        return 0;
      case 4:
        *(undefined4 *)(param_2 + 0x70) = 2;
        return 0;
      case 6:
        *(undefined4 *)(param_2 + 0x70) = 4;
        return 0;
      }
    }
  }
  return 0;
}


